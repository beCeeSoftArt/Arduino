#ifndef DEVICE_ID_READER_H
#define DEVICE_ID_READER_H

#if defined(ARDUINO) && ARDUINO >= 100
	#include "arduino.h"
#else
	#include "WProgram.h"
#endif

String ReadDeviceId();

#endif

