
#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                        INCLUDE FILES

==================================================================================================*/
#include "Can.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/
typedef struct {
    uint8_t  data[8];
    boolean rxFlg;
}sCANRxCellVolt_t;
/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define RX_FILTER 0x0
#define RX_MAILBOX_CAN0 (0UL)
#define TX_MAILBOX_CAN0 (0UL)

#define RX_MAILBOX_CAN1 (1UL)
#define TX_MAILBOX_CAN1 (0UL)

#define RX_MAILBOX_CAN2 (4UL)
#define TX_MAILBOX_CAN2 (5L)

#define RX_CELLVOLT_NUM  (BAT_CELLVOLT_NUM/3UL) 


/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/
const sCANRxCfg_t CAN1_RX_Config[CAN_RX_MB_NUM]=
{
    {1U,  ALONG_BMS_CAN_V1_0_TESTER_CELL_VOLT_FRAME_ID,           0x3FF},
    {2U,  ALONG_BMS_CAN_V1_0_TESTER_CELL_TEMP_GROUP_1_FRAME_ID,   0x3FF},
    {3U,  ALONG_BMS_CAN_V1_0_TESTER_CELL_TEMP_GROUP_2_FRAME_ID,   0x3FF},
    {4U,  ALONG_BMS_CAN_V1_0_TESTER_BAT_BAL_1_FRAME_ID,           0x3FF},
    {5U,  ALONG_BMS_CAN_V1_0_TESTER_BAT_BAL_2_FRAME_ID,           0x3FF},
    {6U,  ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_1_FRAME_ID,          0x3FF},
    {7U,  ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_2_FRAME_ID,          0x3FF},
    {8U,  ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_3_FRAME_ID,          0x3FF},
    {9U,  ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_4_FRAME_ID,          0x3FF},
    {10U,  ALONG_BMS_CAN_V1_0_TESTER_VEH_INFO_1_FRAME_ID,         0x3FF},
    {11U,  ALONG_BMS_CAN_V1_0_TESTER_VEH_INFO_2_FRAME_ID,         0x3FF},
    {12U,  ALONG_BMS_CAN_V1_0_TESTER_NV_M_1_FRAME_ID,             0x3FF},
    {13U,  ALONG_BMS_CAN_V1_0_TESTER_NV_M_2_FRAME_ID,             0x3FF},
    {14U,  ALONG_BMS_CAN_V1_0_TESTER_BSW_FRAME_ID,                0x3FF},
    {15U,  ALONG_BMS_CAN_V1_0_TESTER_CAL_1_FRAME_ID,              0x3FF},
};
/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
can_message_t recv_msg_CAN0;
can_message_t recv_msg_CAN1[CAN_RX_MB_NUM] = {0};
can_message_t recv_msg_CAN2;
char IRQ_CAN0_RX;
char IRQ_CAN1_RX;
char IRQ_CAN2_RX;
volatile static uint8_t CANSendOkFlg = false;

static sCANRxCellVolt_t CANRxCellVolt[RX_CELLVOLT_NUM];

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
void CAN0_Callback_Func(uint32_t instance, can_event_t event,uint32_t buffIdx,void* State);
void CAN1_Callback_Func(uint32_t instance, can_event_t event,uint32_t buffIdx,void* State);
void CAN2_Callback_Func(uint32_t instance, can_event_t event,uint32_t buffIdx,void* State);

static Std_ReturnType Send_BMS_1();
static Std_ReturnType Send_BMS_2();
static Std_ReturnType Send_BMS_3();
static Std_ReturnType Send_BMS_4();
static Std_ReturnType Send_BMS_5();
static Std_ReturnType Send_BMS_6();
static Std_ReturnType Send_BMS_7();
static Std_ReturnType Send_BMS_8();
static Std_ReturnType Send_BMS_Fault();
static Std_ReturnType Send_BMS_Debug_1();
static Std_ReturnType Send_BMS_Debug_2();
static Std_ReturnType Send_BMS_Debug_3();
static Std_ReturnType Receive_CellVolt_Parsing(void);
/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                     GLOBAL FUNCTIONS
==================================================================================================*/

void CAN0_init(void)
{
	CAN_Init(&can_pal1_instance, &can_pal1_Config0);
	can_buff_config_t rx_config={
			.enableFD=false,
			.enableBRS=false,
			.fdPadding=0U,
			.idType=CAN_MSG_ID_STD,
			.isRemote=false
	};
	can_buff_config_t tx_config={
				.enableFD=false,
				.enableBRS=false,
				.fdPadding=0U,
				.idType=CAN_MSG_ID_STD,
				.isRemote=false
	};
	CAN_ConfigTxBuff(&can_pal1_instance,TX_MAILBOX_CAN0,&tx_config);
	CAN_ConfigRxBuff(&can_pal1_instance,RX_MAILBOX_CAN0,&rx_config,RX_FILTER);
    CAN_SetRxFilter(&can_pal1_instance,CAN_MSG_ID_STD,RX_MAILBOX_CAN0,0);
    CAN_InstallEventCallback(&can_pal1_instance,&CAN0_Callback_Func,NULL);
    CAN_Receive(&can_pal1_instance,RX_MAILBOX_CAN0,&recv_msg_CAN0);
}
void CAN1_init(void)
{
	CAN_Init(&can_pal2_instance, &can_pal2_Config0);
	can_buff_config_t rx_config={
			.enableFD=false,
			.enableBRS=false,
			.fdPadding=0U,
			.idType=CAN_MSG_ID_STD,
			.isRemote=false
	};
	can_buff_config_t tx_config={
				.enableFD=false,
				.enableBRS=false,
				.fdPadding=0U,
				.idType=CAN_MSG_ID_STD,
				.isRemote=false
	};
    
	CAN_ConfigTxBuff(&can_pal2_instance,TX_MAILBOX_CAN1,&tx_config);

    for(int i=0;i<CAN_RX_MB_NUM;i++)
    {
        CAN_ConfigRxBuff(&can_pal2_instance,CAN1_RX_Config[i].MB,&rx_config,CAN1_RX_Config[i].id);
        CAN_SetRxFilter(&can_pal2_instance,CAN_MSG_ID_STD,CAN1_RX_Config[i].MB,CAN1_RX_Config[i].mask);
    }
	
    CAN_InstallEventCallback(&can_pal2_instance,&CAN1_Callback_Func,(void *)0);
    for(int i=0;i<CAN_RX_MB_NUM;i++)
    {
        CAN_Receive(&can_pal2_instance,CAN1_RX_Config[i].MB,&recv_msg_CAN1[i]);
    }
}
void CAN2_init(void)
{
	CAN_Init(&can_pal3_instance, &can_pal3_Config0);
	can_buff_config_t rx_config={
			.enableFD=false,
			.enableBRS=false,
			.fdPadding=0U,
			.idType=CAN_MSG_ID_STD,
			.isRemote=false
	};
	can_buff_config_t tx_config={
				.enableFD=false,
				.enableBRS=false,
				.fdPadding=0U,
				.idType=CAN_MSG_ID_STD,
				.isRemote=false
	};
	CAN_ConfigTxBuff(&can_pal3_instance,RX_MAILBOX_CAN2,&tx_config);
	CAN_ConfigRxBuff(&can_pal3_instance,RX_MAILBOX_CAN2,&rx_config,RX_FILTER);
    CAN_SetRxFilter(&can_pal3_instance,CAN_MSG_ID_STD,RX_MAILBOX_CAN2,0);
    CAN_InstallEventCallback(&can_pal3_instance,&CAN2_Callback_Func,NULL);
    CAN_Receive(&can_pal3_instance,RX_MAILBOX_CAN2,&recv_msg_CAN2);
}



Std_ReturnType CAN_Send_BMS_10ms(void)
{
   Std_ReturnType ret = E_OK;
   Send_BMS_1();
   Send_BMS_2();
   Send_BMS_3();
   Send_BMS_4();
   Send_BMS_5(); 
   Send_BMS_Debug_1();
   return ret; 
}
Std_ReturnType CAN_Send_BMS_100ms(void)
{
    Std_ReturnType ret = E_OK; 

    Send_BMS_6();
    Send_BMS_7();
    Send_BMS_Fault();
    Send_BMS_Debug_2();
    Send_BMS_Debug_3();
   
   return ret; 
}
Std_ReturnType CAN_Send_BMS_1000ms(void)
{

    Std_ReturnType ret = E_OK; 

    Send_BMS_8();
   
   return ret; 
}

void CAN1_PackSend(uint8_t* data,uint32_t msg_id,uint8_t len)
{
    flexcan_data_info_t dataInfo =
    {
        .data_length = len,
        .msg_id_type = FLEXCAN_MSG_ID_STD,
        .enable_brs = false,
        .fd_enable = false,
        .fd_padding = 0U};
    FLEXCAN_DRV_Send(can_pal2_instance.instIdx, TX_MAILBOX_CAN1, &dataInfo, msg_id, data);
    while (false == CANSendOkFlg) ;
    CANSendOkFlg = false; // 关键，如果不清flag，邮箱用同一个，会有问题
}
Std_ReturnType Send_BMS_1()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    // struct along_bms_can_v1_0_bms_1_t msg;

    // along_bms_can_v1_0_bms_1_init(&msg);

    // msg.bat_volt = 3880; // 388V
    // msg.bat_curr = 300; // 30A

    along_bms_can_v1_0_bms_1_pack(data, &bms_1_msg, ALONG_BMS_CAN_V1_0_BMS_1_LENGTH);

    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_1_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_1_LENGTH);

    return ret;
}
Std_ReturnType Send_BMS_2()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_2_pack(data, &bms_2_msg, ALONG_BMS_CAN_V1_0_BMS_2_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_2_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_2_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_3()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_3_pack(data, &bms_3_msg, ALONG_BMS_CAN_V1_0_BMS_3_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_3_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_3_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_4()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_4_pack(data, &bms_4_msg, ALONG_BMS_CAN_V1_0_BMS_4_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_4_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_4_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_5()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_5_pack(data, &bms_5_msg, ALONG_BMS_CAN_V1_0_BMS_5_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_5_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_5_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_6()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_6_pack(data, &bms_6_msg, ALONG_BMS_CAN_V1_0_BMS_6_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_6_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_6_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_7()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_7_pack(data, &bms_7_msg, ALONG_BMS_CAN_V1_0_BMS_7_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_7_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_7_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_8()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_8_pack(data, &bms_8_msg, ALONG_BMS_CAN_V1_0_BMS_8_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_8_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_8_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_Fault()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_fault_pack(data, &bms_Fault_msg, ALONG_BMS_CAN_V1_0_BMS_FAULT_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_FAULT_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_FAULT_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_Debug_1()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_debug_1_pack(data, &bms_Debug_1_msg, ALONG_BMS_CAN_V1_0_BMS_DEBUG_1_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_DEBUG_1_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_DEBUG_1_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_Debug_2()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_debug_2_pack(data, &bms_Debug_2_msg, ALONG_BMS_CAN_V1_0_BMS_DEBUG_2_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_DEBUG_2_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_DEBUG_2_LENGTH);
    return ret;
}
Std_ReturnType Send_BMS_Debug_3()
{
    Std_ReturnType ret = E_OK;
    uint8_t data[8] = {0};
    along_bms_can_v1_0_bms_debug_3_pack(data, &bms_Debug_3_msg, ALONG_BMS_CAN_V1_0_BMS_DEBUG_3_LENGTH);
    CAN1_PackSend(data, ALONG_BMS_CAN_V1_0_BMS_DEBUG_3_FRAME_ID, ALONG_BMS_CAN_V1_0_BMS_DEBUG_3_LENGTH);
    return ret;
}
static Std_ReturnType Receive_CellVolt_Parsing(void)
{
    Std_ReturnType ret = E_OK;

    uint8_t i = 0U;

    // 定义接收结构体
    struct along_bms_can_v1_0_tester_cell_volt_t tester_cell_volt;
    for(i = 0; i < RX_CELLVOLT_NUM; i++)
    {
        along_bms_can_v1_0_tester_cell_volt_unpack(&tester_cell_volt, CANRxCellVolt[i].data, ALONG_BMS_CAN_V1_0_TESTER_CELL_VOLT_LENGTH);
        tester_cellVolt[i*3] = tester_cell_volt.bsu_cell_volt_1;
        tester_cellVolt[i*3+1] = tester_cell_volt.bsu_cell_volt_2;
        tester_cellVolt[i*3+2] = tester_cell_volt.bsu_cell_volt_3;
    }

    return ret;
}
Std_ReturnType Receive_BMS_Parsing(void)
{
    Std_ReturnType ret = E_OK;

    // Unpack msg
    // along_bms_can_v1_0_tester_cell_volt_unpack(&tester_cell_volt, &recvMsg_CAN1[0].data, ALONG_BMS_CAN_V1_0_TESTER_CELL_VOLT_LENGTH);
    Receive_CellVolt_Parsing();
    along_bms_can_v1_0_tester_cell_temp_group_1_unpack(&tester_cell_temp_group_1, recv_msg_CAN1[1].data, ALONG_BMS_CAN_V1_0_TESTER_CELL_TEMP_GROUP_1_LENGTH);
    along_bms_can_v1_0_tester_cell_temp_group_2_unpack(&tester_cell_temp_group_2, recv_msg_CAN1[2].data, ALONG_BMS_CAN_V1_0_TESTER_CELL_TEMP_GROUP_2_LENGTH);
    along_bms_can_v1_0_tester_bat_bal_1_unpack(&tester_bat_bal_1, recv_msg_CAN1[3].data, ALONG_BMS_CAN_V1_0_TESTER_BAT_BAL_1_LENGTH);
    along_bms_can_v1_0_tester_bat_bal_2_unpack(&tester_bat_bal_2, recv_msg_CAN1[4].data, ALONG_BMS_CAN_V1_0_TESTER_BAT_BAL_2_LENGTH);
    along_bms_can_v1_0_tester_bat_info_1_unpack(&tester_bat_info_1, recv_msg_CAN1[5].data, ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_1_LENGTH);
    along_bms_can_v1_0_tester_bat_info_2_unpack(&tester_bat_info_2, recv_msg_CAN1[6].data, ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_2_LENGTH);
    along_bms_can_v1_0_tester_bat_info_3_unpack(&tester_bat_info_3, recv_msg_CAN1[7].data, ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_3_LENGTH);
    along_bms_can_v1_0_tester_bat_info_4_unpack(&tester_bat_info_4, recv_msg_CAN1[8].data, ALONG_BMS_CAN_V1_0_TESTER_BAT_INFO_4_LENGTH);
    along_bms_can_v1_0_tester_veh_info_1_unpack(&tester_veh_info_1, recv_msg_CAN1[9].data, ALONG_BMS_CAN_V1_0_TESTER_VEH_INFO_1_LENGTH);
    along_bms_can_v1_0_tester_veh_info_2_unpack(&tester_veh_info_2, recv_msg_CAN1[10].data, ALONG_BMS_CAN_V1_0_TESTER_VEH_INFO_2_LENGTH);
    along_bms_can_v1_0_tester_nv_m_1_unpack(&tester_nv_m_1, recv_msg_CAN1[11].data, ALONG_BMS_CAN_V1_0_TESTER_NV_M_1_LENGTH);
    along_bms_can_v1_0_tester_nv_m_2_unpack(&tester_nv_m_2, recv_msg_CAN1[12].data, ALONG_BMS_CAN_V1_0_TESTER_NV_M_2_LENGTH);
    along_bms_can_v1_0_tester_bsw_unpack(&tester_bsw, recv_msg_CAN1[13].data, ALONG_BMS_CAN_V1_0_TESTER_BSW_LENGTH);
    along_bms_can_v1_0_tester_cal_1_unpack(&tester_cal_1, recv_msg_CAN1[14].data, ALONG_BMS_CAN_V1_0_TESTER_CAL_1_LENGTH);

    return ret;
}

void CAN0_Callback_Func(uint32_t instance, can_event_t event,uint32_t buffIdx,void* State)
{
    (void)instance;
    (void)State;
    (void)buffIdx;
	CAN_Receive(&can_pal1_instance,RX_MAILBOX_CAN0,&recv_msg_CAN0);
	switch(event)
	{
	case CAN_EVENT_RX_COMPLETE:
		IRQ_CAN0_RX=true;
		break;
	case CAN_EVENT_TX_COMPLETE:
		break;
	default:
		break;
	}
}

void CAN1_Callback_Func(uint32_t instance, can_event_t event,uint32_t buffIdx,void* State)
{
    (void)instance;
    (void)State;
    (void)buffIdx;
	switch(event)
	{
	case CAN_EVENT_RX_COMPLETE:
		CAN_Receive(&can_pal2_instance,buffIdx,&recv_msg_CAN1[buffIdx-1]);
        if(1U == buffIdx)
        {
            memcpy(CANRxCellVolt[recv_msg_CAN1[buffIdx-1].data[0]].data, recv_msg_CAN1[buffIdx-1].data, ALONG_BMS_CAN_V1_0_TESTER_CELL_VOLT_LENGTH);
            CANRxCellVolt[recv_msg_CAN1[buffIdx-1].data[0]].rxFlg = true;
        }
        IRQ_CAN1_RX = 1;
		break;
	case CAN_EVENT_TX_COMPLETE:
        CANSendOkFlg=true;
		break;
	default:
		break;
	}
}

void CAN2_Callback_Func(uint32_t instance, can_event_t event,uint32_t buffIdx,void* State)
{
    (void)instance;
    (void)State;
    (void)buffIdx;
	CAN_Receive(&can_pal3_instance,RX_MAILBOX_CAN2,&recv_msg_CAN2);
	switch(event)
	{
	case CAN_EVENT_RX_COMPLETE:
        IRQ_CAN2_RX = 1;
		break;
	case CAN_EVENT_TX_COMPLETE:
		break;
	default:
		break;
	}
}
boolean Rx_Completed() 
{ 
    boolean ret = true; 
    uint8 i; 
    for(i = 0; i < RX_CELLVOLT_NUM; i++) 
    { 
            if(CANRxCellVolt[i].rxFlg != true) 
            { 
                    ret = false; 
                    break; 
            } 
    } 
    return ret; 
} 

#ifdef __cplusplus
}
#endif

/** @} */
