/*
 * Copyright (c) 2024 HPMicro
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 */
#include "port/hpm_types.h"
#include "arduino/pins_arduino.h"
#include "hpm_gpio_drv.h"

#define MAKE_GPIO_INFO_FOR_10_31(name, ctr, port, pin_idx, irq)   const gpio_desc_t name = { \
                                                                                        .ctrl = HPM_GPIO##ctr,\
                                                                                        .oe = GPIO_OE_GPIO##port,\
                                                                                        .do_idx = GPIO_DO_GPIO##port,\
                                                                                        .di_idx = GPIO_DI_GPIO##port,\
                                                                                        .pin = pin_idx,\
                                                                                        .ioc_idx = IOC_PAD_P##port##pin_idx,\
                                                                                        .ioc_fun = IOC_P##port##pin_idx##_FUNC_CTL_GPIO_##port##_##pin_idx,\
                                                                                        .irq_num = irq,\
                                                                                        .pioc = false,\
                                                                                        .bioc = false,\
                                                                                        .irq_group = GPIO##ctr##_##port##_IRQ_GROUP,\
                                                                                    }
#define MAKE_GPIO_INFO_FOR_0_9(name, ctr, port, pin_idx, irq)   const gpio_desc_t name =  { \
                                                                                        .ctrl = HPM_GPIO##ctr,\
                                                                                        .oe = GPIO_OE_GPIO##port,\
                                                                                        .do_idx = GPIO_DO_GPIO##port,\
                                                                                        .di_idx = GPIO_DI_GPIO##port,\
                                                                                        .pin = pin_idx,\
                                                                                        .ioc_idx = IOC_PAD_P##port##0##pin_idx,\
                                                                                        .ioc_fun = IOC_P##port##0##pin_idx##_FUNC_CTL_GPIO_##port##_##0##pin_idx,\
                                                                                        .irq_num = irq,\
                                                                                        .pioc = false,\
                                                                                        .bioc = false,\
                                                                                        .irq_group = GPIO##ctr##_##port##_IRQ_GROUP,\
                                                                                    }
#define MAKE_GPIO_INFO_FOR_0_9_PIOC(name, ctr, port, pin_idx, irq)   const gpio_desc_t name =  { \
                                                                                        .ctrl = HPM_GPIO##ctr,\
                                                                                        .oe = GPIO_OE_GPIO##port,\
                                                                                        .do_idx = GPIO_DO_GPIO##port,\
                                                                                        .di_idx = GPIO_DI_GPIO##port,\
                                                                                        .pin = pin_idx,\
                                                                                        .ioc_idx = IOC_PAD_P##port##0##pin_idx,\
                                                                                        .ioc_fun = IOC_P##port##0##pin_idx##_FUNC_CTL_GPIO_##port##_##0##pin_idx,\
                                                                                        .irq_num = irq,\
                                                                                        .pioc = true,\
                                                                                        .pioc_fun = PIOC_P##port##0##pin_idx##_FUNC_CTL_SOC_GPIO_##port##_##0##pin_idx,\
                                                                                        .bioc = false,\
                                                                                        .irq_group = GPIO##ctr##_##port##_IRQ_GROUP,\
                                                                                    }
#define MAKE_GPIO_INFO_FOR_10_31_PIOC(name, ctr, port, pin_idx, irq)   const gpio_desc_t name = { \
                                                                                        .ctrl = HPM_GPIO##ctr,\
                                                                                        .oe = GPIO_OE_GPIO##port,\
                                                                                        .do_idx = GPIO_DO_GPIO##port,\
                                                                                        .di_idx = GPIO_DI_GPIO##port,\
                                                                                        .pin = pin_idx,\
                                                                                        .ioc_idx = IOC_PAD_P##port##pin_idx,\
                                                                                        .ioc_fun = IOC_P##port##pin_idx##_FUNC_CTL_GPIO_##port##_##pin_idx,\
                                                                                        .irq_num = irq,\
                                                                                        .pioc = true,\
                                                                                        .pioc_fun = PIOC_P##port##pin_idx##_FUNC_CTL_SOC_GPIO_##port##_##pin_idx,\
                                                                                        .bioc = false,\
                                                                                        .irq_group = GPIO##ctr##_##port##_IRQ_GROUP,\
                                                                                    }

#define MAKE_ALT_INFO_0_9(ctrl, port, pin, alt)     ctrl,\
                                                    GPIO_OE_GPIO##port,\
                                                    GPIO_DO_GPIO##port,\
                                                    GPIO_DI_GPIO##port,\
                                                    pin,\
                                                    IOC_PAD_P##port##0##pin,\
                                                    IOC_P##port##0##pin##_FUNC_CTL_##alt
                                   
#define MAKE_ALT_INFO_10_31(ctrl, port, pin, alt)       ctrl,\
                                                        GPIO_OE_GPIO##port,\
                                                        GPIO_DO_GPIO##port,\
                                                        GPIO_DI_GPIO##port,\
                                                        pin,\
                                                        IOC_PAD_P##port##pin,\
                                                        IOC_P##port##pin##_FUNC_CTL_##alt

MAKE_GPIO_INFO_FOR_0_9(pa00_gpio_info, 0, A, 0, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pa01_gpio_info, 0, A, 1, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pa09_gpio_info, 0, A, 9, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa10_gpio_info, 0, A, 10, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa11_gpio_info, 0, A, 11, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa12_gpio_info, 0, A, 12, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa13_gpio_info, 0, A, 13, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa14_gpio_info, 0, A, 14, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa15_gpio_info, 0, A, 15, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa16_gpio_info, 0, A, 16, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa17_gpio_info, 0, A, 17, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa18_gpio_info, 0, A, 18, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa19_gpio_info, 0, A, 19, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa20_gpio_info, 0, A, 20, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa21_gpio_info, 0, A, 21, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa22_gpio_info, 0, A, 22, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa23_gpio_info, 0, A, 23, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa24_gpio_info, 0, A, 24, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa25_gpio_info, 0, A, 25, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa26_gpio_info, 0, A, 26, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa27_gpio_info, 0, A, 27, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa28_gpio_info, 0, A, 28, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa29_gpio_info, 0, A, 29, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa30_gpio_info, 0, A, 30, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa31_gpio_info, 0, A, 31, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pb00_gpio_info, 0, B, 0, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb01_gpio_info, 0, B, 1, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb02_gpio_info, 0, B, 2, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb03_gpio_info, 0, B, 3, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb04_gpio_info, 0, B, 4, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb05_gpio_info, 0, B, 5, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb06_gpio_info, 0, B, 6, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb07_gpio_info, 0, B, 7, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb08_gpio_info, 0, B, 8, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb09_gpio_info, 0, B, 9, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb10_gpio_info, 0, B, 10, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb11_gpio_info, 0, B, 11, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb12_gpio_info, 0, B, 12, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb13_gpio_info, 0, B, 13, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb14_gpio_info, 0, B, 14, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb15_gpio_info, 0, B, 15, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py00_gpio_info, 0, Y, 0, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py01_gpio_info, 0, Y, 1, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py02_gpio_info, 0, Y, 2, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py03_gpio_info, 0, Y, 3, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py04_gpio_info, 0, Y, 4, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py05_gpio_info, 0, Y, 5, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py06_gpio_info, 0, Y, 6, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py07_gpio_info, 0, Y, 7, IRQn_GPIO0_Y);

const hpm_pin_info_t PIN_MAP[BOARD_NR_GPIO_PINS] = {
    [PA00] = { .gpio_device = &pa00_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA01] = { .gpio_device = &pa01_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA09] = { .gpio_device = &pa09_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA10] = { .gpio_device = &pa10_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA11] = { .gpio_device = &pa11_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA12] = { .gpio_device = &pa12_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA13] = { .gpio_device = &pa13_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA14] = { .gpio_device = &pa14_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA15] = { .gpio_device = &pa15_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA16] = { .gpio_device = &pa16_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA17] = { .gpio_device = &pa17_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA18] = { .gpio_device = &pa18_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA19] = { .gpio_device = &pa19_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA20] = { .gpio_device = &pa20_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA21] = { .gpio_device = &pa21_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA22] = { .gpio_device = &pa22_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA23] = { .gpio_device = &pa23_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA24] = { .gpio_device = &pa24_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA25] = { .gpio_device = &pa25_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PA26] = { .gpio_device = &pa26_gpio_info, .pwm_device = &pwm_info[0], .adc_device = NULL, },
    [PA27] = { .gpio_device = &pa27_gpio_info, .pwm_device = &pwm_info[1], .adc_device = NULL, },
    [PA28] = { .gpio_device = &pa28_gpio_info, .pwm_device = &pwm_info[2], .adc_device = NULL, },
    [PA29] = { .gpio_device = &pa29_gpio_info, .pwm_device = &pwm_info[3], .adc_device = NULL, },
    [PA30] = { .gpio_device = &pa30_gpio_info, .pwm_device = &pwm_info[4], .adc_device = NULL, },
    [PA31] = { .gpio_device = &pa31_gpio_info, .pwm_device = &pwm_info[5], .adc_device = NULL, },
    [PB00] = { .gpio_device = &pb00_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PB01] = { .gpio_device = &pb01_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PB02] = { .gpio_device = &pb02_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PB03] = { .gpio_device = &pb03_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PB04] = { .gpio_device = &pb04_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PB05] = { .gpio_device = &pb05_gpio_info, .pwm_device = NULL, &board_adc_infos[0], },
    [PB06] = { .gpio_device = &pb06_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PB07] = { .gpio_device = &pb07_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PB08] = { .gpio_device = &pb08_gpio_info, .pwm_device = NULL, &board_adc_infos[1], },
    [PB09] = { .gpio_device = &pb09_gpio_info, .pwm_device = NULL, &board_adc_infos[2], },
    [PB10] = { .gpio_device = &pb10_gpio_info, .pwm_device = NULL, &board_adc_infos[3], },
    [PB11] = { .gpio_device = &pb11_gpio_info, .pwm_device = NULL, &board_adc_infos[4], },
    [PB12] = { .gpio_device = &pb12_gpio_info, .pwm_device = NULL, &board_adc_infos[5], },
    [PB13] = { .gpio_device = &pb13_gpio_info, .pwm_device = NULL, &board_adc_infos[6], },
    [PB14] = { .gpio_device = &pb14_gpio_info, .pwm_device = NULL, &board_adc_infos[7], },
    [PB15] = { .gpio_device = &pb15_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY00] = { .gpio_device = &py00_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY01] = { .gpio_device = &py01_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY02] = { .gpio_device = &py02_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY03] = { .gpio_device = &py03_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY04] = { .gpio_device = &py04_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY05] = { .gpio_device = &py05_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY06] = { .gpio_device = &py06_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
    [PY07] = { .gpio_device = &py07_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
};

// Array of pins you can use for pwmWrite(). Keep it in Flash because
// it doesn't change, and so we don't waste RAM.
const uint8 boardPWMPins[BOARD_NR_PWM_PINS] = {
    PIN_PWM_WH, PIN_PWM_WL, PIN_PWM_VH, PIN_PWM_VL, PIN_PWM_UH, PIN_PWM_UL,
};

// Array of pins you can use for analogRead().
const uint8 boardADCPins[BOARD_NR_ADC_PINS] = {
    PIN_ADC1, PIN_ADC_A, PIN_ADC_B, PIN_ADC_C, PIN_ADC_D, PIN_ADC_IW, PIN_ADC_IU, PIN_ADC_IV,
};
gpio_isr_info_t gpio_handlers[8][32] = { 0 }; 

static void isr_gpio(GPIO_Type *base, unsigned char port_index, unsigned char group)
{
    for (int i = 0; i < 32; i++) {
        if (gpio_check_pin_interrupt_flag(base, port_index, i)) {
            gpio_clear_pin_interrupt_flag(base, port_index, i);
            if (gpio_handlers[group][i].handler != NULL) {
                gpio_handlers[group][i].handler(gpio_handlers[group][i].arg);
            }
        }
    }
}

void isr_gpioa(void)
{
    isr_gpio(HPM_GPIO0, GPIO_DI_GPIOA, 0);
}
SDK_DECLARE_EXT_ISR_M(IRQn_GPIO0_A, isr_gpioa)
void isr_gpiob(void)
{
    isr_gpio(HPM_GPIO0, GPIO_DI_GPIOB, 0);
}
SDK_DECLARE_EXT_ISR_M(IRQn_GPIO0_B , isr_gpiob)
void isr_gpiox(void)
{
    isr_gpio(HPM_GPIO0, GPIO_DI_GPIOX, 5);
}
SDK_DECLARE_EXT_ISR_M(IRQn_GPIO0_X, isr_gpiox)
void isr_gpioy(void)
{
    isr_gpio(HPM_GPIO0, GPIO_DI_GPIOY, 6);
}
SDK_DECLARE_EXT_ISR_M(IRQn_GPIO0_Y, isr_gpioy)

