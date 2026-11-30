#ifndef CAN_QUEUE
#define CAN_QUEUE
#include "FreeRTOS.h" 
#include "queue.h"


extern QueueHandle_t can_rx_queue; 

void InitCANRxQueue(); 

#endif 