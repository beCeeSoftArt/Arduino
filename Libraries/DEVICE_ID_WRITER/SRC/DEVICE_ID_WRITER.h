// DEVICE_ID_WRITER.h
#pragma once

#ifndef DEVICE_ID_WRITER_H
#define DEVICE_ID_WRITER_H

#if defined(ARDUINO) && ARDUINO >= 100
	#include "arduino.h"
#else
	#include "WProgram.h"
#endif

#include "EEPROM_ADDRESSES.h"

void CreateAndWriteDeviceId();

#endif

