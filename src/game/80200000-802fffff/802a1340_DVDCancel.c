/* DVDCancel @ 802a1340  EXACT GC/1.2.5n (catalogue flags) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. The parameter is volatile because the SDK prototype is (dvd.h in the tp reference,
 * line 173: s32 DVDCancel(volatile DVDCommandBlock* block)); the DVD interrupt updates block->state while this waits.
 * The callback address passed at this site resolves to cbForReadSync (802a13ec) in the catalogue. */
#include "refs/tp/libs/dolphin/include/dolphin/dolphin.h"
#include "refs/tp/libs/dolphin/include/dolphin/os.h"
#include "refs/tp/libs/dolphin/include/dolphin/dvd.h"
#include "refs/tp/libs/dolphin/src/dvd/__dvd.h"

extern void cbForReadSync(s32 result, DVDCommandBlock *block);

s32 DVDCancel(volatile DVDCommandBlock *block) // VOLATILE-OK: DVD interrupt callback cbForStateBusy at 0x802a01cc writes block->state at 0x802a0290.
{
    BOOL level;
    s32 st;
    u32 cmd;

    if (!DVDCancelAsync((DVDCommandBlock *)block, cbForReadSync)) {
        return -1;
    }
    level = OSDisableInterrupts();
    for (;;) {
        st = block->state;
        if (st == DVD_STATE_END || st == DVD_STATE_FATAL_ERROR || st == DVD_STATE_CANCELED) {
            break;
        }
        if (st == DVD_STATE_COVER_CLOSED) {
            cmd = block->command;
            if (cmd == DVD_COMMAND_BSREAD || cmd == DVD_COMMAND_READID ||
                cmd == DVD_COMMAND_AUDIO_BUFFER_CONFIG || cmd == DVD_COMMAND_BS_CHANGE_DISK) {
                break;
            }
        }
        OSSleepThread(&__DVDThreadQueue);
    }
    OSRestoreInterrupts(level);
    return 0;
}
