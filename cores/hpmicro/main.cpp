/*
 * Copyright (c) 2024 HPMicro
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Modified by: skuodi (c) 2026
 */
#include <stdio.h>
#include "board.h"
#include "hpm_debug_console.h"
#include <Arduino.h>
extern void setup(void);
extern void loop(void);

int main(void)
{
    board_init();
    board_init_usb(HPM_USB0);
    init();
    setup();
    while (1) {
        loop();
    }
    return 0;
}

