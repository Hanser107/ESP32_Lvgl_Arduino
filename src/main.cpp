#include "Arduino.h"
#include "lvgl.h"
#include "app_screen.h"
#include "app_ble.h"
#include "gui_guider.h"
#include "custom.h"

lv_ui guider_ui;

void setup()
{
  Serial.begin(115200);
  
  //Init device
  App_Screen_Init();
  //User code
  setup_ui(&guider_ui);
  custom_init(&guider_ui);
  Serial.println("Setup done");
}

void loop()
{
  //Serial.println("Looping...");
  lv_timer_handler(); /* let the GUI do its work */
  App_Screen_Loop();
  //User code



  delay(5);
}
