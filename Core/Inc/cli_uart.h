/*
 * cli_uart.h
 *
 *  Created on: 3. 3. 2026
 *      Author: Student
 */

#ifndef INC_CLI_UART_H_
#define INC_CLI_UART_H_


#endif /* INC_CLI_UART_H_ */

#include <string.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>

#include "main.h"
#include "usart.h"   	// očekáváme extern UART_HandleTypeDef huart3
#include "tim.h"   		// očekáváme extern


static void CLI_UART_Send(const uint8_t *data, uint16_t len);

void CLI_UART_Print(const char *s);

void CLI_UART_Printf(const char *fmt, ...);



void CLI_UART_OnRxByte(uint8_t b);

static int CLI_RX_GetChar(void);



void CLI_UART_Init();

void CLI_UART_RxCpltHook(UART_HandleTypeDef *huart);

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart);




void CLI_UART_Process(void);

static void CLI_ShowHelp(void);



static void CLI_HandleLine(char *line);
