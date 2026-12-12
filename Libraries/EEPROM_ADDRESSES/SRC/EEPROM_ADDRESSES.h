
#ifndef EEPROM_ADDRESSES_H
#define EEPROM_ADDRESSES_H
#include "UUID.h"

#if defined(ARDUINO) && ARDUINO >= 100
	#include "arduino.h"
#else
	#include "WProgram.h"
#endif

#define EEPROM_SIZE 512 // Define the size of EEPROM
#define ADDRESS 0 // Memory address to store data

inline UUID uuid;
#endif

