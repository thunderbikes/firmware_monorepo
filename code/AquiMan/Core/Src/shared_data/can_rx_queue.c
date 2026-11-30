#include "main.h"
#include "FreeRTOS.h"
#include "can_rx_queue.h"
#include "can_app.h"

#define QUEUE_SIZE 100
#define ITEM_SIZE sizeof(CanQueueEntry_t)



QueueHandle_t can_rx_queue; 

static StaticQueue_t queue_buffer; 
uint8_t queue_storage_buffer[QUEUE_SIZE*ITEM_SIZE]; 

void InitCANRxQueue(){

    can_rx_queue = xQueueCreateStatic(QUEUE_SIZE, 
                                      ITEM_SIZE,
                                      queue_storage_buffer,
                                      &queue_buffer); 
    
    if (can_rx_queue == NULL) {
        Error_Handler(); 
    }

}


