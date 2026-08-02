#pragma once

// Read commands from the legacy libnds nds/arm7/clock.h interface.
#define RTC_READ_STATUS_REG1    0x61
#define RTC_READ_TIME_AND_DATE  0x65

void rtc_doTransfer(uint8 * command, uint32 commandLength, uint8 * result, uint32 resultLength);
