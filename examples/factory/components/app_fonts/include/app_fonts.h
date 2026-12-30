/*
 * SPDX-FileCopyrightText: 2026 Waveshare
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include "lvgl.h"

#ifdef __cplusplus
extern "C" {
#endif

const lv_font_t *app_font_text_20(void);
const lv_font_t *app_font_text_30(void);

/** Retain the shared font cache for one application's active LVGL view. */
void app_fonts_acquire(void);

/**
 * Release the 30 px cache after the last application closes. The desktop
 * keeps the 20 px font for its lifetime. Call from the LVGL task after
 * deleting the application's views.
 */
void app_fonts_release(void);

#ifdef __cplusplus
}
#endif
