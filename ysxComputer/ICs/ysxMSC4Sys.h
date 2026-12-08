#pragma once

//#include <time.h>
//#include "ysxCImg.h" // To create terminal user interfaces

#ifndef YSXMSC4SYS_H
#define YSXMSC4SYS_H

// #####################
// ####### By Sophia Cristina
// ####### Simple header for includes of the entire system for the ICs of the series Intel 400x and a bus class.
// ####### Also, links for references, so you know how to build your own system.
// #####################

// #################################################
/* REFERENCES:
[1] http://e4004.szyc.org/emu/varia/4004cpu.js
 [1.1] https://jsfiddle.net/SophiaCristina/91omxuew
 [1.2] https://www.onlinegdb.com/J496vXa5U
[2] https://codeabbey.github.io/heavy-data-1/msc-4-asm-manual-1973.pdf
[3] http://www.cpu-zone.com/4002.htm
[4] https://smithsonianchips.si.edu/ice/4004thb.htm
*/
// #################################################

#include "../ysxEMULowLevel.h"

struct ysxEMU_MSC_4_Bus
{   
	uint8_t Data; // 4-bits
	uint8_t CLK1;
	uint8_t CLK2;
	uint8_t SYNC;
	uint8_t RESET;
	uint8_t VDD;
};

#include "ROMs/Intel/ysxIntel4001.h"
#include "RAMs/Intel/ysxIntel4002.h"
#include "ShiftRegs/Intel/ysxIntel4003.h"
#include "Processors/Intel/4004/ysxIntel4004.h"

// #################################################

#endif

