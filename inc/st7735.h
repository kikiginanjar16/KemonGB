#pragma once

#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>

/* ST7735 Screen Dimensions (Standard 1.8") */
#define ST7735_WIDTH  128
#define ST7735_HEIGHT 160

/* GPIO Definitions (Matched to User Request) */
#define ST7735_CS   17
#define ST7735_SCK  18
#define ST7735_MOSI 19
#define ST7735_DC   20
#define ST7735_RST  21
#define ST7735_BL   22

/* Colors */
#define ST7735_BLACK   0x0000
#define ST7735_BLUE    0x001F
#define ST7735_RED     0xF800
#define ST7735_GREEN   0x07E0
#define ST7735_CYAN    0x07FF
#define ST7735_MAGENTA 0xF81F
#define ST7735_YELLOW  0xFFE0
#define ST7735_WHITE   0xFFFF

/* Function Prototypes */
void st7735_init(void);
void st7735_fill(uint16_t color);
void st7735_fill_rect(uint16_t x, uint16_t y, uint16_t w, uint16_t h, uint16_t color);
void st7735_set_window(uint16_t x0, uint16_t y0, uint16_t x1, uint16_t y1);
void st7735_write_pixels(const uint16_t *pixels, size_t len);
void st7735_pixel(uint16_t x, uint16_t y, uint16_t color);
void st7735_blit(uint16_t *fbuf, uint16_t x, uint16_t y, uint16_t w, uint16_t h);
void st7735_text(char *s, uint16_t x, uint16_t y, uint16_t color, uint16_t bgcolor);
void st7735_set_x(uint16_t x); // Helper for line drawing optimization

// Helper for display control if needed (similar to ILI9225)
void st7735_display_control(bool on);
