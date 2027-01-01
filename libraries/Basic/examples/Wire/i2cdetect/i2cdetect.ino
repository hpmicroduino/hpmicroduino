#include "Wire.h"

void i2cdetect(uint8_t first = 0x01, uint8_t last = 0x7F, TwoWire *wire=&Wire, uint32_t speed = 100000)
{
  uint8_t address;
  int ack_state;
  wire->setClock(speed);

  printf("\n\n-[ I2C Detect @ %ldHz ]-\r\n\n   ", speed);

  for (uint8_t i = 0; i < 16; i++)
    printf(" %02x ", i);
  printf("\n");

  for (uint8_t j = 0; j < 8; j++)
  {
    printf("%02x:", j << 4);

    for (uint8_t k = 0; k < 16; k++)
    {
      address = j << 4 | k;
      if(address < first || address > last)
      {
        printf("    ");
        continue;
      }
      wire->beginTransmission(address);
      ack_state = wire->endTransmission();
      if (ack_state == I2C_SUCCESS)        /// ACK Received
        printf(" %02X ", (address));
      else if (ack_state == I2C_NACK_ADDR) /// NACK Received
        printf(" -- ");
      else
        printf(" xx "); /// Miscellaneous error
    }
    printf("\n");
  }
  printf("\n-[ Scan Done ]-\n\n");
}

void setup() {
  Wire.begin();
}

void loop() {
  byte error, address;
  int nDevices = 0;

  delay(5000);

  i2cdetect();
}
