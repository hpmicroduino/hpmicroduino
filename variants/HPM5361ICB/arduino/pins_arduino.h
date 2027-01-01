/*
 * Copyright (c) 2024 HPMicro
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
*/

#ifndef Pins_Arduino_h
#define Pins_Arduino_h
#include "board.h"
#include "hpm_adc16_drv.h"
#include "hpm_gpio_regs.h"
#include "hpm_clock_drv.h"
#include "port/hpm_types.h"
#include "class/ring_buffer.h"

#ifdef __cplusplus
extern "C"{
#endif
#define NUM_DIGITAL_PINS            PIN_MAX_NUM
#define NUM_ANALOG_INPUTS           BOARD_NR_ADC_PINS
#define analogInputToDigitalPin(p)  ((p == 0) ? PB05 : (p < NUM_ANALOG_INPUTS) ? p + PIN_ADC_A : -1)

#define digitalPinHasPWM(p)         ((p) == PIN_PWM_WH || (p) == PIN_PWM_WL || (p) == PIN_PWM_VH || (p) == PIN_PWM_VL || (p) == PIN_PWM_UH || (p) == PIN_PWM_UL)

#define LED_BUILTIN   PIN_LED_BUILTIN
#define PIN_PUSH_BUTTON_PRESSED LOW

#define PIN_SPI_SS    PIN_P1_24
#define PIN_SPI_MOSI  PIN_P1_19
#define PIN_SPI_MISO  PIN_P1_21
#define PIN_SPI_SCK   PIN_P1_23
#define PIN_PWM       PIN_PWM_WH
#define PIN_ADC       PIN_ADC_A

/* Definiton for usb mouse sample */
#define PIN_USB_MOUSE_MOVE_UP       PIN_P1_7
#define PIN_USB_MOUSE_MOVE_DOWN     PIN_P1_8
#define PIN_USB_MOUSE_MOVE_LEFT     PIN_P1_11
#define PIN_USB_MOUSE_MOVE_RIGHT    PIN_P1_12
#define PIN_USB_MOUSE_BUTTON        PIN_P1_10

typedef enum {
    PA00,
    PA01,
    PA09,
    PA10,
    PA11,
    PA12,
    PA13,
    PA14,
    PA15,
    PA16,
    PA17,
    PA18,
    PA19,
    PA20,
    PA21,
    PA22,
    PA23,
    PA24,
    PA25,
    PA26,
    PA27,
    PA28,
    PA29,
    PA30,
    PA31,
    PB00,
    PB01,
    PB02,
    PB03,
    PB04,
    PB05,
    PB06,
    PB07,
    PB08,
    PB09,
    PB10,
    PB11,
    PB12,
    PB13,
    PB14,
    PB15,
    PY06,
    PY00,
    PY01,
    PY02,
    PY03,
    PY04,
    PY05,
    PY07,
    PIN_MAX_NUM,

    PIN_LED_BUILTIN = PA23,
    PIN_LED_R       = PA23,
    PIN_PUSH_BUTTON = PA09,
    PIN_CONSOLE_RX  = PA01,
    PIN_CONSOLE_TX  = PA00,
    PIN_PWM_WH      = PA26,
    PIN_PWM_WL      = PA27,
    PIN_ADC1        = PB05,
    PIN_PWM_VH      = PA28,
    PIN_PWM_VL      = PA29,
    PIN_PWM_UH      = PA30,
    PIN_PWM_UL      = PA31,
    PIN_ADC_A       = PB08,
    PIN_ADC_B       = PB09,
    PIN_ADC_C       = PB10,
    PIN_ADC_D       = PB11,
    PIN_ADC_IW      = PB12,
    PIN_ADC_IU      = PB13,
    PIN_ADC_IV      = PB14,
    PIN_P1_3        = PB06,
    PIN_P1_5        = PB07,
    PIN_P1_7        = PB15,
    PIN_P1_8        = PB08,
    PIN_P1_10       = PB09,
    PIN_P1_11       = PA12,
    PIN_P1_12       = PA10,
    PIN_P1_13       = PA31,
    PIN_P1_15       = PA30,
    PIN_P1_16       = PA11,
    PIN_P1_18       = PY06,
    PIN_P1_19       = PA29,
    PIN_P1_21       = PA28,
    PIN_P1_22       = PY07,
    PIN_P1_23       = PA27,
    PIN_P1_24       = PA26,
    PIN_P1_26       = PA25,
    PIN_P1_27       = PB03,
    PIN_P1_28       = PB02,
    PIN_P1_29       = PB01,
    PIN_P1_31       = PB04,
    PIN_P1_32       = PB05,
    PIN_P1_33       = PB14,
    PIN_P1_35       = PB13,
    PIN_P1_36       = PY03,
    PIN_P1_37       = PB12,
    PIN_P1_38       = PB10,
    PIN_P1_40       = PB11,
    PIN_BOARD_ID    = PB15,
    PIN_ADC_BUS     = PB01,
    PIN_QEI_A       = PA10,
    PIN_QEI_B       = PA11,
    PIN_QEI_Z       = PA12,
    PIN_QEO_A       = PA20,
    PIN_QEO_B       = PA21,
    PIN_QEO_Z       = PA22,
} pin_index_t;
typedef int pin_size_t;

#define BOARD_NR_GPIO_PINS         PIN_MAX_NUM
#define BOARD_NR_PWM_PINS          6
#define BOARD_NR_ADC_PINS          8
#define BOARD_ADC_RESOLUTION_BITS  16
#define ADC_MAX_RESOLUTION         BOARD_ADC_RESOLUTION_BITS
#define ADC_MAX_VALUE              65535

static const uint8_t LED_R   = PIN_LED_R;

#define A0 PIN_ADC1
#define A1 PIN_ADC_A
#define A2 PIN_ADC_B
#define A3 PIN_ADC_C
#define A4 PIN_ADC_D
#define A5 PIN_ADC_IW
#define A6 PIN_ADC_IU
#define A7 PIN_ADC_IV

#define USART_RX_BUF_SIZE  (128)
#define USART_TX_BUF_SIZE  (128)

#define GPIO0_A_IRQ_GROUP    0
#define GPIO0_B_IRQ_GROUP    1
#define GPIO0_X_IRQ_GROUP    2
#define GPIO0_Y_IRQ_GROUP    3

typedef struct usart_dev{
    UART_Type* base;
    clock_name_t clock_name;
    uint8_t tx_buf[USART_TX_BUF_SIZE];
    uint8_t rx_buf[USART_RX_BUF_SIZE];
    ring_buffer *rb;                 /**< RX ring buffer */
    ring_buffer *wb;                 /**< TX ring buffer */
    uint32_t irq_num;
    uint32_t tx_ioc_idx;
    uint32_t tx_ioc_fun;
    bool tx_pioc;
    uint32_t tx_pioc_fun;

    uint32_t rx_ioc_idx;
    uint32_t rx_ioc_fun;
    bool rx_pioc;
    uint32_t rx_pioc_fun;

    pin_size_t tx_pin;
    pin_size_t rx_pin;
} uart_dev_t;
typedef struct _pwm_info {
    PWM_Type *base;
    clock_name_t clock;
    uint32_t pin;
    uint32_t cmp_index;
    uint32_t reload;
    uint32_t irq_num;
    uint32_t ioc_idx;
    uint32_t ioc_fun;
    bool pioc;
    uint32_t pioc_idx;
    uint32_t pioc_fun;
    uint32_t irq_group;
} pwm_info_t;

typedef struct gpio_isr_info {
    voidFuncPtrParam handler;
    void *arg;
} gpio_isr_info_t;
extern gpio_isr_info_t gpio_handlers[8][32];
typedef struct _adc_info {
    ADC16_Type* base;
    uint32_t ch;
    clock_name_t clock_name;
    uint32_t irq_num;
    uint32_t sample_cycle;
    const char *name;
    uint32_t ioc_idx;
    uint32_t ioc_fun;
    bool pioc;
    uint32_t pioc_idx;
    uint32_t pioc_fun;
} adc_info_t;
extern uart_dev_t uart_console;
extern uart_dev_t uart_console2;

typedef struct {
    GPIO_Type* ctrl;
    uint8_t oe;
    uint8_t do_idx;
    uint8_t di_idx;
    uint8_t pin;
    uint32_t ioc_idx;
    uint32_t ioc_fun;
    uint32_t irq_num;
    bool pioc;
    uint32_t pioc_fun;
    bool bioc;
    uint32_t bioc_fun;
    uint32_t irq_group;
} gpio_desc_t;

typedef struct spi_dev
{
    SPI_Type *spi;
    uint8_t mode;
    clock_name_t clock_name;
    uint32_t irq_num;
    uint16_t cs_ioc_pad;
    uint32_t cs_ioc_func;
    uint16_t clk_ioc_pad;
    uint32_t clk_ioc_func;
    uint16_t miso_ioc_pad;
    uint32_t miso_ioc_func;
    uint16_t mosi_ioc_pad;
    uint32_t mosi_ioc_func;
    uint16_t io2_ioc_pad;
    uint32_t io2_ioc_func;
    uint16_t io3_ioc_pad;
    uint32_t io3_ioc_func;
    uint32_t spi_pins_ioc_ctl;
    uint8_t status;
    voidFuncPtrParam isr_handler;
    void *isr_arg;
} spi_dev_t;

extern spi_dev_t spi1_dev;

typedef struct i2c_dev
{
    I2C_Type *i2c;
    clock_name_t clock_name;
    uint32_t irq_num;
    uint16_t scl_ioc_pad;
    uint32_t scl_ioc_func;
    uint32_t scl_ioc_pad_ctrl;
    uint16_t sda_ioc_pad;
    uint32_t sda_ioc_func;
    uint32_t sda_ioc_pad_ctrl;
    bool is_master;
    uint8_t status;
    voidFuncPtr isr_handler;
    void *isr_arg;
} i2c_dev_t;
extern i2c_dev_t i2c0_dev;
extern i2c_dev_t i2c1_dev;

/**
 * @brief Stores HPMicro-specific information related to a given Maple pin.
 * @see PIN_MAP
 */
typedef struct hpm_pin_info {
    const gpio_desc_t *gpio_device;      /**< Maple pin's GPIO device */
    const pwm_info_t *pwm_device;    /**< Pin's timer device, if any. */
    const adc_info_t *adc_device;        /**< ADC device, if any. */
} hpm_pin_info_t;

/**
 * @brief Maps each Maple pin to a corresponding hpmicro pin info.
 * @see hpm_pin_info_t
 */
extern const hpm_pin_info_t PIN_MAP[BOARD_NR_GPIO_PINS];
/**
 * @brief Pins capable of PWM output.
 *
 * Its length is BOARD_NR_PWM_PINS.
 */
extern const uint8 boardPWMPins[];

/**
 * @brief Array of pins capable of analog input.
 *
 * Its length is BOARD_NR_ADC_PINS.
 */
extern const uint8 boardADCPins[];

/**
 * @brief Pins which are connected to external hardware.
 *
 * For example, on Maple boards, it always at least includes
 * PB1 for the LED.  Its length is BOARD_NR_USED_PINS.
 */
extern const uint8 boardUsedPins[];

extern const pwm_info_t pwm_info[];
extern const adc_info_t board_adc_infos[];

#ifdef __cplusplus
} // extern "C"
#endif
#endif
