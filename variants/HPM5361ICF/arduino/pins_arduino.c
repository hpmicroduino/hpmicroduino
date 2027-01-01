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

MAKE_GPIO_INFO_FOR_0_9_PIOC(py00_gpio_info, 0, Y, 0, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py01_gpio_info, 0, Y, 1, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py02_gpio_info, 0, Y, 2, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9_PIOC(py03_gpio_info, 0, Y, 3, IRQn_GPIO0_Y);
MAKE_GPIO_INFO_FOR_0_9(pa00_gpio_info, 0, A, 0, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pa01_gpio_info, 0, A, 1, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pa02_gpio_info, 0, A, 2, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pa08_gpio_info, 0, A, 8, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pa09_gpio_info, 0, A, 9, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa10_gpio_info, 0, A, 10, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa11_gpio_info, 0, A, 11, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa12_gpio_info, 0, A, 12, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa13_gpio_info, 0, A, 13, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa26_gpio_info, 0, A, 26, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa27_gpio_info, 0, A, 27, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa28_gpio_info, 0, A, 28, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa29_gpio_info, 0, A, 29, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_10_31(pa30_gpio_info, 0, A, 30, IRQn_GPIO0_A);
MAKE_GPIO_INFO_FOR_0_9(pb00_gpio_info, 0, B, 0, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb01_gpio_info, 0, B, 1, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb08_gpio_info, 0, B, 8, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_0_9(pb09_gpio_info, 0, B, 9, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb10_gpio_info, 0, B, 10, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb11_gpio_info, 0, B, 11, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb12_gpio_info, 0, B, 12, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb13_gpio_info, 0, B, 13, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb14_gpio_info, 0, B, 14, IRQn_GPIO0_B);
MAKE_GPIO_INFO_FOR_10_31(pb15_gpio_info, 0, B, 15, IRQn_GPIO0_B);

const hpm_pin_info_t PIN_MAP[BOARD_NR_GPIO_PINS] = {
    [PY02] = { .gpio_device = &py02_gpio_info, .pwm_device = &pwm_info[PY02], .adc_device = NULL, },
    [PY01] = { .gpio_device = &py01_gpio_info, .pwm_device = &pwm_info[PY01], .adc_device = NULL, },
    [PY00] = { .gpio_device = &py00_gpio_info, .pwm_device = &pwm_info[PY00], .adc_device = NULL, },
    [PB13] = { .gpio_device = &pb13_gpio_info, .pwm_device = &pwm_info[PB13], .adc_device = &adc_info[0], },
    [PB12] = { .gpio_device = &pb12_gpio_info, .pwm_device = &pwm_info[PB12], .adc_device = &adc_info[1], },
    [PB00] = { .gpio_device = &pb00_gpio_info, .pwm_device = &pwm_info[PB00], .adc_device = &adc_info[2], },
    [PB08] = { .gpio_device = &pb08_gpio_info, .pwm_device = &pwm_info[PB08], .adc_device = &adc_info[3], },
    [PB09] = { .gpio_device = &pb09_gpio_info, .pwm_device = &pwm_info[PB09], .adc_device = &adc_info[4], },
    [PB11] = { .gpio_device = &pb11_gpio_info, .pwm_device = &pwm_info[PB11], .adc_device = &adc_info[5], },
    [PB10] = { .gpio_device = &pb10_gpio_info, .pwm_device = &pwm_info[PB10], .adc_device = &adc_info[6], },
    [PB01] = { .gpio_device = &pb01_gpio_info, .pwm_device = &pwm_info[PB01], .adc_device = &adc_info[7], },
    [PA30] = { .gpio_device = &pa30_gpio_info, .pwm_device = &pwm_info[PA30], .adc_device = NULL, },
    [PA29] = { .gpio_device = &pa29_gpio_info, .pwm_device = &pwm_info[PA29], .adc_device = NULL, },
    [PA28] = { .gpio_device = &pa28_gpio_info, .pwm_device = &pwm_info[PA28], .adc_device = NULL, },
    [PA27] = { .gpio_device = &pa27_gpio_info, .pwm_device = &pwm_info[PA27], .adc_device = NULL, },
    [PA26] = { .gpio_device = &pa26_gpio_info, .pwm_device = &pwm_info[PA26], .adc_device = NULL, },
    [PB15] = { .gpio_device = &pb15_gpio_info, .pwm_device = &pwm_info[PB15], .adc_device = &adc_info[8], },
    [PB14] = { .gpio_device = &pb14_gpio_info, .pwm_device = &pwm_info[PB14], .adc_device = &adc_info[9], },
    [PA01] = { .gpio_device = &pa01_gpio_info, .pwm_device = &pwm_info[PA01], .adc_device = NULL, },
    [PA00] = { .gpio_device = &pa00_gpio_info, .pwm_device = &pwm_info[PA00], .adc_device = NULL, },
    [PA13] = { .gpio_device = &pa13_gpio_info, .pwm_device = &pwm_info[PA13], .adc_device = NULL, },
    [PA12] = { .gpio_device = &pa12_gpio_info, .pwm_device = &pwm_info[PA12], .adc_device = NULL, },
    [PA11] = { .gpio_device = &pa11_gpio_info, .pwm_device = &pwm_info[PA11], .adc_device = NULL, },
    [PA10] = { .gpio_device = &pa10_gpio_info, .pwm_device = &pwm_info[PA10], .adc_device = NULL, },
    [PA09] = { .gpio_device = &pa09_gpio_info, .pwm_device = &pwm_info[PA09], .adc_device = NULL, },
    [PA08] = { .gpio_device = &pa08_gpio_info, .pwm_device = &pwm_info[PA08], .adc_device = NULL, },
    [PY03] = { .gpio_device = &py03_gpio_info, .pwm_device = &pwm_info[PY03], .adc_device = NULL, },
    [PA02] = { .gpio_device = &pa02_gpio_info, .pwm_device = NULL, .adc_device = NULL, },
};

// Array of pins you can use for pwmWrite(). Keep it in Flash because
// it doesn't change, and so we don't waste RAM.
const uint8 boardPWMPins[BOARD_NR_PWM_PINS] = {
    PY02, PY01, PY00, PB13, PB12, PB00, PB08, PB09, PB11, PB10, PB01, PA30, PA29,
    PA28, PA27, PA26, PB15, PB14, PA01, PA00, PA13, PA12, PA11, PA10, PA09, PA08, PY03
};

// Array of pins you can use for analogRead().
const uint8 boardADCPins[BOARD_NR_ADC_PINS] = {
    PB13, PB12, PB00, PB08, PB09, PB11, PB10, PB01, PB14, PB15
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

