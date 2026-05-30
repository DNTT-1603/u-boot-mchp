/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Configuration settings for the SAM9X75 SPRD board.
 *
 * SAM9X75D1G SOM with 128 MB DDR (PoP).
 *
 * Copyright (C) 2026 Microchip Technology Inc. and its subsidiaries
 */

#ifndef __CONFIG_H__
#define __CONFIG_H__

#define CFG_SYS_AT91_SLOW_CLOCK	32768
#define CFG_SYS_AT91_MAIN_CLOCK	24000000	/* 24 MHz crystal */

#define CFG_USART_BASE   ATMEL_BASE_DBGU
#define CFG_USART_ID     0 /* ignored in arm */

/* SDRAM */
#define CFG_SYS_SDRAM_BASE		0x20000000
#define CFG_SYS_SDRAM_SIZE		0x08000000      /* 128 megs */

#endif
