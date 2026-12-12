#include "EEPROM.h"
#include "EEPROM_ADDRESSES.h"

// Read device id(GUID) from EEPROM 
String ReadDeviceId()
{
	EEPROM.begin(EEPROM_SIZE);
	auto eepromData = EEPROM.readString(0);
	EEPROM.commit();
	return eepromData;
}
