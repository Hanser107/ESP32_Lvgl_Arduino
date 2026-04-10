#ifndef __APP_SCREEN_H_
#define __APP_SCREEN_H_

#include "Arduino.h"
#include "lvgl.h"
#include <Arduino_GFX_Library.h>


// 添加颜色定义
#define BLACK       0x0000
#define WHITE       0xFFFF
#define RED         0xF800
#define GREEN       0x07E0
#define BLUE        0x001F
#define CYAN        0x07FF
#define MAGENTA     0xF81F
#define YELLOW      0xFFE0
#define GRAY        0x8410

#define SCREEN_WIDTH 480
#define SCREEN_HEIGHT 272

//#define GFX_BL DF_GFX_BL // default backlight pin, you may replace DF_GFX_BL to actual backlight pin

#if defined(DISPLAY_DEV_KIT)
Arduino_GFX *gfx = create_default_Arduino_GFX();
#else /* !defined(DISPLAY_DEV_KIT) */
#define GFX_BL 1
#define CANVAS
#endif /* !defined(DISPLAY_DEV_KIT) */

extern Arduino_GFX *gfx;
extern Arduino_DataBus *bus;

void my_disp_flush(lv_disp_drv_t *disp, const lv_area_t *area, lv_color_t *color_p);
void my_touchpad_read(lv_indev_drv_t *indev_driver, lv_indev_data_t *data);
void App_Screen_Init(void);
void App_Screen_Loop(void);

#endif /* __APP_SCREEN_H_ */
