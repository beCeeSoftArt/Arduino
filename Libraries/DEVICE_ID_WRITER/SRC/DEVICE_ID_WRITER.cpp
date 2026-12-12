#include "EEPROM.h"
#include "EEPROM_ADDRESSES.h"

void CreateAndWriteDeviceId()
{
    uint32_t seed1 = random(999999999);
    uint32_t seed2 = random(999999999);
    uuid.seed(seed1, seed2);
    uuid.generate();
    if (Serial)
    {
        Serial.print("Generated UUID: ");
        Serial.println(uuid.toCharArray());
    }
    EEPROM.begin(EEPROM_SIZE);
    EEPROM.writeString(ADDRESS, String(uuid.toCharArray()));
    EEPROM.commit();
}
