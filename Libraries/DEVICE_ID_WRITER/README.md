 if (Serial.available())
 {
     auto receivedData = Serial.readString();
     Serial.print("Receive Data: ");
     Serial.println(receivedData);
     if (receivedData == "updateId")
     {
         CreateAndWriteDeviceId();

         Serial.print("SAVED NEW DEVICE ID: ");
         Serial.println(ReadDeviceId());
     }
 }