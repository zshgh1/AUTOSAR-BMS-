

#ifndef __TASK_H__
#define __TASK_H__

#ifdef __cplusplus
extern "C"{
#endif

#include "Std_Types.h"
#include "Cpu.h"
#include <stdint.h>
#include <stdbool.h>
#include "Can.h"

#include "Os.h"


extern Std_ReturnType Task_Init(void);
extern Std_ReturnType Task_Main(void);

#ifdef __cplusplus
}
#endif

#endif /* __TASK_H__ */

/** @} */
