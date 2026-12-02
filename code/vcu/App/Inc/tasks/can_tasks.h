/**
 * @file can_tasks.h
 * @author Charlie Drysdale (cmcharlie@shaw.com)
 * @brief 
 * @version 0.1
 * @date 2026-10-31
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#ifndef CAN_TASKS_H
#define CAN_TASKS_H

/*============ PROTOTYPES ============*/

 /**
  * @brief Initializes the CAN tasks for the STM32F205 Dev board using FreeRTOS.
  * 
  */
void init_can_tasks(void);

/**
 * @brief Task for receiving CAN messages on VCU dev board.
 * 
 * @param PvParameters 
 */
void tbike_can_recv_thread(void *PvParameters);

/**
 * @brief Task for sending CAN messages on VCU dev board.
 * 
 * @param PvParameters 
 */
void tbike_can_send_thread(void *PvParameters);

#endif /* BLINK_TASKS_H */