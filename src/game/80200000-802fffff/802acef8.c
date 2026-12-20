/* 802acef8 EXACT GC/1.2.5n -align powerpc -enum int -Cpp_exceptions off -w off -nosyspath -RTTI off -multibyte -DVERSION_GPVE01 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off -i rebuild/src/match/FP/gx1t/sdkinc -i refs/pikmin2/include -i refs/pikmin2/src/Dolphin -i refs/pikmin2/src -i refs/pikmin2/src/Dolphin/dsp - worker FP func DSPInit */
#include "match/FP/gx1t/sdkinc/ctx.h"
#include "refs/pikmin2/include/Dolphin/dsp.h"
#include "refs/pikmin2/include/Dolphin/os.h"
#include "refs/pikmin2/include/Dolphin/hw_regs.h"
#include "refs/pikmin2/include/types.h"

BOOL __DSP_init_flag;
char* __DSPVersion = "<< Dolphin SDK - DSP\trelease build: Apr  5 2004 04:15:32 (0x2301) >>";

/**
 * @note Address: 0x800DACB0
 * @note Size: 0x10
 */
u32 DSPCheckMailToDSP()
{
	return __DSPRegs[DSP_MAILBOX_IN_HI] >> 0xF & 1;
}

/**
 * @note Address: 0x800DACC0
 * @note Size: 0x10
 */
u32 DSPCheckMailFromDSP()
{
	return __DSPRegs[DSP_MAILBOX_OUT_HI] >> 0xF & 1;
}

/**
 * @note Address: 0x800DACD0
 * @note Size: 0x18
 */
u32 DSPReadMailFromDSP()
{
	return (__DSPRegs[DSP_MAILBOX_OUT_HI] << 0x10) | __DSPRegs[DSP_MAILBOX_OUT_LO];
}

/**
 * @note Address: 0x800DACE8
 * @note Size: 0x14
 */
void DSPSendMailToDSP(u32 mail)
{
	__DSPRegs[DSP_MAILBOX_IN_HI] = mail >> 0x10;
	__DSPRegs[DSP_MAILBOX_IN_LO] = mail;
}

/**
 * @note Address: 0x800DACFC
 * @note Size: 0x40
 */
void DSPAssertInt()
{
	u32 tmp;
	BOOL interrupts               = OSDisableInterrupts();
	tmp                           = __DSPRegs[DSP_CONTROL_STATUS];
	__DSPRegs[DSP_CONTROL_STATUS] = (tmp & ~0xA8) | 2;
	OSRestoreInterrupts(interrupts);
}

/**
 * @note Address: 0x800DAD3C
 * @note Size: 0xC4
 */
void DSPInit()
{
	u32 tmp;
	BOOL old;
	__DSP_debug_printf("DSPInit(): Build Date: %s %s\n", "Apr  5 2004", "04:15:32");
	if (__DSP_init_flag == TRUE) {
		return;
	}
	OSRegisterVersion(__DSPVersion);
	old = OSDisableInterrupts();
	__OSSetInterruptHandler(7, __DSPHandler);
	__OSUnmaskInterrupts(0x80000000 >> 7);

	tmp                           = __DSPRegs[DSP_CONTROL_STATUS];
	__DSPRegs[DSP_CONTROL_STATUS] = (tmp & ~0xA8) | 0x800;

	tmp                           = __DSPRegs[DSP_CONTROL_STATUS];
	__DSPRegs[DSP_CONTROL_STATUS] = (tmp & ~0xAC);

	__DSP_tmp_task   = nullptr;
	__DSP_curr_task  = nullptr;
	__DSP_last_task  = nullptr;
	__DSP_first_task = nullptr;
	__DSP_init_flag  = TRUE;
	OSRestoreInterrupts(old);
}
