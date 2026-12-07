/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define SCLK_FLASH_Pin GPIO_PIN_2
#define SCLK_FLASH_GPIO_Port GPIOE
#define FLASH2_CS_Pin GPIO_PIN_3
#define FLASH2_CS_GPIO_Port GPIOE
#define FLASH1_CS_Pin GPIO_PIN_4
#define FLASH1_CS_GPIO_Port GPIOE
#define MISO_FLASH_Pin GPIO_PIN_5
#define MISO_FLASH_GPIO_Port GPIOE
#define MOSI_FLASH_Pin GPIO_PIN_6
#define MOSI_FLASH_GPIO_Port GPIOE
#define OSC_IN_Pin GPIO_PIN_14
#define OSC_IN_GPIO_Port GPIOC
#define OSC_OUT_Pin GPIO_PIN_15
#define OSC_OUT_GPIO_Port GPIOC
#define PAY_SDA_Pin GPIO_PIN_0
#define PAY_SDA_GPIO_Port GPIOF
#define PAY_SCL_Pin GPIO_PIN_1
#define PAY_SCL_GPIO_Port GPIOF
#define RTD5_CS_Pin GPIO_PIN_2
#define RTD5_CS_GPIO_Port GPIOF
#define RTD4_CS_Pin GPIO_PIN_3
#define RTD4_CS_GPIO_Port GPIOF
#define RTD3_CS_Pin GPIO_PIN_4
#define RTD3_CS_GPIO_Port GPIOF
#define RTD2_CS_Pin GPIO_PIN_5
#define RTD2_CS_GPIO_Port GPIOF
#define RTD1_CS_Pin GPIO_PIN_6
#define RTD1_CS_GPIO_Port GPIOF
#define RTD_MISO_Pin GPIO_PIN_8
#define RTD_MISO_GPIO_Port GPIOF
#define RTD_MOSI_Pin GPIO_PIN_9
#define RTD_MOSI_GPIO_Port GPIOF
#define RTD6_CS_Pin GPIO_PIN_10
#define RTD6_CS_GPIO_Port GPIOF
#define OSC2_IN_Pin GPIO_PIN_0
#define OSC2_IN_GPIO_Port GPIOH
#define OSC2_OUT_Pin GPIO_PIN_1
#define OSC2_OUT_GPIO_Port GPIOH
#define DEBUG_TX_Pin GPIO_PIN_0
#define DEBUG_TX_GPIO_Port GPIOA
#define DEBUG_RX_Pin GPIO_PIN_1
#define DEBUG_RX_GPIO_Port GPIOA
#define RADIO_CYCLE_Pin GPIO_PIN_4
#define RADIO_CYCLE_GPIO_Port GPIOA
#define PAYLOAD_EN_Pin GPIO_PIN_5
#define PAYLOAD_EN_GPIO_Port GPIOA
#define FIRE_SPL_Pin GPIO_PIN_4
#define FIRE_SPL_GPIO_Port GPIOC
#define FIRE_SPR_Pin GPIO_PIN_5
#define FIRE_SPR_GPIO_Port GPIOC
#define FIRE_ANT_Pin GPIO_PIN_0
#define FIRE_ANT_GPIO_Port GPIOB
#define usb_sense_Pin GPIO_PIN_0
#define usb_sense_GPIO_Port GPIOG
#define GNSS_EN_Pin GPIO_PIN_13
#define GNSS_EN_GPIO_Port GPIOE
#define PPS_Pin GPIO_PIN_15
#define PPS_GPIO_Port GPIOE
#define CAN2_RX_Pin GPIO_PIN_12
#define CAN2_RX_GPIO_Port GPIOB
#define CAN2_TX_Pin GPIO_PIN_13
#define CAN2_TX_GPIO_Port GPIOB
#define SPARE_2_Pin GPIO_PIN_9
#define SPARE_2_GPIO_Port GPIOD
#define SPARE_1_Pin GPIO_PIN_10
#define SPARE_1_GPIO_Port GPIOD
#define HEARTBEAT_Pin GPIO_PIN_11
#define HEARTBEAT_GPIO_Port GPIOD
#define RGB_RED_Pin GPIO_PIN_14
#define RGB_RED_GPIO_Port GPIOD
#define RGB_BLU_Pin GPIO_PIN_15
#define RGB_BLU_GPIO_Port GPIOD
#define RGB_GRN_Pin GPIO_PIN_2
#define RGB_GRN_GPIO_Port GPIOG
#define PULSE_A_Pin GPIO_PIN_6
#define PULSE_A_GPIO_Port GPIOC
#define PULSE_B_Pin GPIO_PIN_7
#define PULSE_B_GPIO_Port GPIOC
#define USB_DM_Pin GPIO_PIN_11
#define USB_DM_GPIO_Port GPIOA
#define USB_DP_Pin GPIO_PIN_12
#define USB_DP_GPIO_Port GPIOA
#define ADCS_EN_Pin GPIO_PIN_15
#define ADCS_EN_GPIO_Port GPIOA
#define ADCS_Boot_Pin GPIO_PIN_10
#define ADCS_Boot_GPIO_Port GPIOC
#define GNSS_TX_Pin GPIO_PIN_12
#define GNSS_TX_GPIO_Port GPIOC
#define CAN1_RX_Pin GPIO_PIN_0
#define CAN1_RX_GPIO_Port GPIOD
#define CAN1_TX_Pin GPIO_PIN_1
#define CAN1_TX_GPIO_Port GPIOD
#define GNSS_RX_Pin GPIO_PIN_2
#define GNSS_RX_GPIO_Port GPIOD
#define RTD1_INT_Pin GPIO_PIN_9
#define RTD1_INT_GPIO_Port GPIOG
#define RTD2_INT_Pin GPIO_PIN_10
#define RTD2_INT_GPIO_Port GPIOG
#define RTD3_INT_Pin GPIO_PIN_11
#define RTD3_INT_GPIO_Port GPIOG
#define RTD4_INT_Pin GPIO_PIN_12
#define RTD4_INT_GPIO_Port GPIOG
#define RTD5_INT_Pin GPIO_PIN_13
#define RTD5_INT_GPIO_Port GPIOG
#define RTD6_INT_Pin GPIO_PIN_14
#define RTD6_INT_GPIO_Port GPIOG
#define SWO_Pin GPIO_PIN_3
#define SWO_GPIO_Port GPIOB
#define ADCS_RX_Pin GPIO_PIN_0
#define ADCS_RX_GPIO_Port GPIOE
#define ADCS_TX_Pin GPIO_PIN_1
#define ADCS_TX_GPIO_Port GPIOE

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
