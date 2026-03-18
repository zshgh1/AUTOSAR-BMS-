/**
 * @file     Can.h
 * @brief    CAN模块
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

#ifndef __CAN_H__
#define __CAN_H__

#ifdef __cplusplus
extern "C"{
#endif

#include "Std_Types.h"
#include "Cpu.h"
#include <stdint.h>
#include <stdbool.h>
#include "along_bms_can_v1_0.h"

#define CAN_RX_MB_NUM 15U

#define BAT_CELLVOLT_NUM (96UL) // 电池串数

typedef struct
{
    uint8_t MB;
    uint32_t id;
    uint32_t mask;
}sCANRxCfg_t;

extern void CAN0_Init(void);
extern void CAN1_Init(void);
extern void CAN2_Init(void);
extern void CAN1_TestSend(void);

extern Std_ReturnType CAN_Send_BMS_10ms(void);
extern Std_ReturnType CAN_Send_BMS_100ms(void);
extern Std_ReturnType CAN_Send_BMS_1000ms(void);
extern Std_ReturnType Receive_BMS_Parsing(void);
extern boolean Rx_Completed();


// 定义接收结构体
// struct along_bms_can_v1_0_tester_cell_volt_t tester_cell_volt;
extern uint16_t tester_cellVolt[BAT_CELLVOLT_NUM];
extern struct along_bms_can_v1_0_tester_cell_temp_group_1_t tester_cell_temp_group_1;
extern struct along_bms_can_v1_0_tester_cell_temp_group_2_t tester_cell_temp_group_2;
extern struct along_bms_can_v1_0_tester_bat_bal_1_t tester_bat_bal_1;
extern struct along_bms_can_v1_0_tester_bat_bal_2_t tester_bat_bal_2;
extern struct along_bms_can_v1_0_tester_bat_info_1_t tester_bat_info_1;
extern struct along_bms_can_v1_0_tester_bat_info_2_t tester_bat_info_2;
extern struct along_bms_can_v1_0_tester_bat_info_3_t tester_bat_info_3;
extern struct along_bms_can_v1_0_tester_bat_info_4_t tester_bat_info_4;
extern struct along_bms_can_v1_0_tester_veh_info_1_t tester_veh_info_1;
extern struct along_bms_can_v1_0_tester_veh_info_2_t tester_veh_info_2;
extern struct along_bms_can_v1_0_tester_nv_m_1_t tester_nv_m_1;
extern struct along_bms_can_v1_0_tester_nv_m_2_t tester_nv_m_2;
extern struct along_bms_can_v1_0_tester_bsw_t tester_bsw;
extern struct along_bms_can_v1_0_tester_cal_1_t tester_cal_1;

extern struct along_bms_can_v1_0_bms_1_t bms_1_msg;
extern struct along_bms_can_v1_0_bms_2_t bms_2_msg;
extern struct along_bms_can_v1_0_bms_3_t bms_3_msg;
extern struct along_bms_can_v1_0_bms_4_t bms_4_msg;
extern struct along_bms_can_v1_0_bms_5_t bms_5_msg;
extern struct along_bms_can_v1_0_bms_6_t bms_6_msg;
extern struct along_bms_can_v1_0_bms_7_t bms_7_msg;
extern struct along_bms_can_v1_0_bms_8_t bms_8_msg;
extern struct along_bms_can_v1_0_bms_fault_t bms_Fault_msg;
extern struct along_bms_can_v1_0_bms_debug_1_t bms_Debug_1_msg;
extern struct along_bms_can_v1_0_bms_debug_2_t bms_Debug_2_msg;
extern struct along_bms_can_v1_0_bms_debug_3_t bms_Debug_3_msg;

#ifdef __cplusplus
}
#endif

#endif /* __CAN_H__ */

/** @} */