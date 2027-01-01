/*
 * Copyright (c) 2024 HPMicro
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Modified by: skuodi (c) 2026
 * 
 */

#define PIN_TEST   PIN_ADC

void setup() {
    analogReadResolution(12);
    pinMode(PIN_TEST, ANOLOG);
}

float duty_cycle = 0.0f;
void loop() {
    printf("PIN_TEST: %f\n", 3.3f * analogRead(PIN_TEST) / 4095);
    delay(300);
}