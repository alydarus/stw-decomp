/* 802d2508 DBQueryData of the debugger driver (802d26ec/DebuggerDriver.c), apart because the two mailbox functions must not be written out in place */
#include "refs/pikmin2/include/types.h"
#include "refs/pikmin2/include/Dolphin/os.h"

extern u32 SendMailData;
extern s32 RecvDataLeng;
extern u8 EXIInputFlag;
BOOL DBGReadStatus(u32* p1);
BOOL DBGReadMailbox(u32* p1);

static void CheckMailBox(void)
{
	u32 v;
	DBGReadStatus(&v);
	if (v & 1) {
		DBGReadMailbox(&v);
		v &= 0x1fffffff;

		if ((v & 0x1f000000) == 0x1f000000) {
			SendMailData = v;
			RecvDataLeng = v & 0x7fff;
			EXIInputFlag = 1;
		}
	}
}

u32 DBQueryData(void)
{
	EXIInputFlag = 0;
	if (!RecvDataLeng) {
		BOOL interrupts = OSDisableInterrupts();
		CheckMailBox();
		OSRestoreInterrupts(interrupts);
	}
	return RecvDataLeng;
}
