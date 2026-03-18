/**
 * @file     Task.c
 * @brief    任务调度
 * @details  
 * 
 * @author   ALong
 * @email    
 * @version  1.0.0
 * @date     2025-10-26
 * @license  
 * @copyright Copyright (c) 2025 ALongAuto
 * 
 * @note     
 * 
 * @history  修改记录:
 *           版本号 | 修订日期 | 修订人 | 修订说明
 *           ------|----------|--------|----------
 *           1.0.0 | 2025-10-26 | ALong | 初始版本
 */

#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                        INCLUDE FILES

==================================================================================================*/
#include "Task.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define TASKTIMER_U32_MAX_VAL ((uint32_t)4294967295U)  //2^32-1=4294967295

/* LPIT channel used */
#define LPIT_CHANNEL        0UL
#define LPIT_Channel_IRQn   LPIT0_Ch0_IRQn
/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
static uint32_t u32TaskTimer = 0U;
static bool bTask5ms_0_Flg = false;
static bool bTask10ms_2_Flg = false;
static bool bTask10ms_4_Flg = false;
static bool bTask20ms_1_Flg = false;
static bool bTask20ms_11_Flg = false;
static bool bTask50ms_9_Flg = false;
static bool bTask100ms_9_Flg = false;
static bool bTask1000ms_9_Flg = false;
/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
void LPIT_ISR(void);
/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
static Std_ReturnType PIT_Init()
{
    Std_ReturnType ret = E_OK;

    LPIT_DRV_Init(INST_LPIT1, &lpit1_InitConfig);
	LPIT_DRV_InitChannel(INST_LPIT1, LPIT_CHANNEL, &lpit1_ChnConfig0);
	INT_SYS_InstallHandler(LPIT_Channel_IRQn, &LPIT_ISR, (isr_t *)0);
	LPIT_DRV_StartTimerChannels(INST_LPIT1, (1 << LPIT_CHANNEL))
    
    return ret;
}

static Std_ReturnType Task_5ms_0_MainFunction()
{
    Std_ReturnType ret = E_OK;
    
    // CAN1_TestSend();

    return ret;
}

static Std_ReturnType Task_10ms_2_MainFunction()
{
    Std_ReturnType ret = E_OK;

    Receive_BMS_Parsing();
    Os_Task_OsTask_App_10ms();

    return ret;
}

static Std_ReturnType Task_10ms_4_MainFunction()
{
    Std_ReturnType ret = E_OK;

    CAN_Send_BMS_10ms();

    return ret;
}

static Std_ReturnType Task_20ms_1_MainFunction()
{
    Std_ReturnType ret = E_OK;

    return ret;
}

static Std_ReturnType Task_20ms_11_MainFunction()
{
    Std_ReturnType ret = E_OK;

    return ret;
}

static Std_ReturnType Task_50ms_9_MainFunction()
{
    Std_ReturnType ret = E_OK;

    return ret;
}

static Std_ReturnType Task_100ms_9_MainFunction()
{
    Std_ReturnType ret = E_OK;

    Os_Task_OsTask_App_10ms();
    CAN_Send_BMS_100ms();

    return ret;
}

static Std_ReturnType Task_1000ms_9_MainFunction()
{
    Std_ReturnType ret = E_OK;

    CAN_Send_BMS_1000ms();

    return ret;
}

/*==================================================================================================
*                                     GLOBAL FUNCTIONS
==================================================================================================*/

Std_ReturnType Task_Init(void)
{
    Std_ReturnType ret = E_OK;

    CLOCK_SYS_Init(g_clockManConfigsArr, CLOCK_MANAGER_CONFIG_CNT,g_clockManCallbacksArr, CLOCK_MANAGER_CALLBACK_CNT);
	CLOCK_SYS_UpdateConfiguration(0U, CLOCK_MANAGER_POLICY_AGREEMENT);
	PINS_DRV_Init(NUM_OF_CONFIGURED_PINS, g_pin_mux_InitConfigArr); //初始化IO

    PIT_Init();

    CAN1_Init();

    Os_Task_OsTask_App_Init(); // 初始化应用层

    while(!Rx_Completed());

    return ret;
}

Std_ReturnType Task_Main(void)
{
    Std_ReturnType ret = E_OK;
    while (true)
    {
        if (bTask5ms_0_Flg)
        {
            bTask5ms_0_Flg = false;
            Task_5ms_0_MainFunction();
        }
        if (bTask10ms_2_Flg)
        {
            bTask10ms_2_Flg = false;
            Task_10ms_2_MainFunction();
        }
        if (bTask10ms_4_Flg)
        {
            bTask10ms_4_Flg = false;
            Task_10ms_4_MainFunction();
        }
        if (bTask20ms_1_Flg)
        {
            bTask20ms_1_Flg = false;
            Task_20ms_1_MainFunction();
        }
        if (bTask20ms_11_Flg)
        {
            bTask20ms_11_Flg = false;
            Task_20ms_11_MainFunction();
        }
        if (bTask50ms_9_Flg)
        {
            bTask50ms_9_Flg = false;
            Task_50ms_9_MainFunction();
        }
        if (bTask100ms_9_Flg)
        {
            bTask100ms_9_Flg = false;
            Task_100ms_9_MainFunction();
        }
        if (bTask1000ms_9_Flg)
        {
            bTask1000ms_9_Flg = false;
            Task_1000ms_9_MainFunction();
        }
    }

    return ret;
}

/*!
 * @brief: LPIT interrupt handler.
 *         When an interrupt occurs clear channel flag and set flag
 */
void LPIT_ISR(void)
{
    /* Clear LPIT channel flag */
    LPIT_DRV_ClearInterruptFlagTimerChannels(INST_LPIT1, (1 << LPIT_CHANNEL));
    /* Set flag */
    // bTask5ms_0_Flg valid
    if (0U == ((u32TaskTimer - 0U) % 5U))
    {
        bTask5ms_0_Flg = true;
    }
    // bTask10ms_2_Flg valid
    if (u32TaskTimer >= 2U)
    {
        if (0U == ((u32TaskTimer - 2U) % 10U))
        {
            bTask10ms_2_Flg = true;
        }
    }
    // bTask10ms_4_Flg valid
    if (u32TaskTimer >= 4U)
    {
        if (0U == ((u32TaskTimer - 4U) % 10U))
        {
            bTask10ms_4_Flg = true;
        }
    }
    // bTask20ms_1_Flg valid
    if (u32TaskTimer >= 1U)
    {
        if (0U == ((u32TaskTimer - 1U) % 20U))
        {
            bTask20ms_1_Flg = true;
        }
    }
    // bTask20ms_11_Flg valid
    if (u32TaskTimer >= 11U)
    {
        if (0U == ((u32TaskTimer - 11U) % 20U))
        {
            bTask20ms_11_Flg = true;
        }
    }
    // bTask50ms_9_Flg valid
    if (u32TaskTimer >= 9U)
    {
        if (0U == ((u32TaskTimer - 9U) % 50U))
        {
            bTask50ms_9_Flg = true;
        }
    }
    // bTask100ms_9_Flg valid
    if (u32TaskTimer >= 9U)
    {
        if (0U == ((u32TaskTimer - 9U) % 100U))
        {
            bTask100ms_9_Flg = true;
        }
    }
    // bTask1000ms_9_Flg valid
    if (u32TaskTimer >= 9U)
    {
        if (0U == ((u32TaskTimer - 9U) % 1000U))
        {
            bTask1000ms_9_Flg = true;
        }
    }

    u32TaskTimer++;
    if (u32TaskTimer >= TASKTIMER_U32_MAX_VAL)
    {
        u32TaskTimer = 0;
    }
}


#ifdef __cplusplus
}
#endif

/** @} */
