#pragma once

#include <stdbool.h>
#include <stdint.h>

void InterboardComm_Init(void);
bool InterboardComm_SendRetreatCommand(bool enable);
bool InterboardComm_IsRetreatRequested(void);
void InterboardComm_OnUartByte(uint8_t byte);

bool InterboardComm_SendTargetMm(int32_t x_mm, int32_t y_mm, int32_t yaw_mm);
