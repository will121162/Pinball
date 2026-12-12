#include <WiFi.h>
#include <ETH.h>
  // Ethernet PHY Configuration for Olimex ESP32-POE
  #define ETH_PHY_TYPE   ETH_PHY_LAN8720
  #define ETH_PHY_ADDR   0
  #define ETH_PHY_MDC    23
  #define ETH_PHY_MDIO   18
  #define ETH_PHY_POWER  12
  #define ETH_CLK_MODE   ETH_CLOCK_GPIO17_OUT

  static bool eth_connected = false;
// Ethernet event handler
void WiFiEvent(WiFiEvent_t event) {
  switch (event) {
    case ARDUINO_EVENT_ETH_START:
      Serial.println("ETH Started");
      ETH.setHostname("esp32-poe");
      break;
    case ARDUINO_EVENT_ETH_CONNECTED:
      Serial.println("ETH Connected");
      break;
    case ARDUINO_EVENT_ETH_GOT_IP:
      Serial.println("\n=========================");
      Serial.print("ETH IP Address: ");
      Serial.println(ETH.localIP());
      Serial.print("ETH Hostname: ");
      Serial.println(ETH.getHostname());
      Serial.println("=========================\n");
      eth_connected = true;
      break;
    case ARDUINO_EVENT_ETH_DISCONNECTED:
      Serial.println("ETH Disconnected");
      eth_connected = false;
      break;
    case ARDUINO_EVENT_ETH_STOP:
      Serial.println("ETH Stopped");
      eth_connected = false;
      break;
    default:
      break;
  }
} //taken from exisitng projects using ETH


void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
