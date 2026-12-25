/* matched in files of their own before, listed in this unit since:
   80298b44 OSGetSaveRegion: gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* reference copy (read-only upstream source); compiled with mwcc GC/1.2.5n -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off ; verified byte-exact per function in match_db_CH.json */ #include "refs/tp/libs/dolphin/include/dolphin/dolphin.h"
#include "refs/tp/libs/dolphin/include/dolphin/os.h"

#include "refs/tp/libs/dolphin/src/os/__os.h"

static void* SaveStart;
static void* SaveEnd;

void __OSReboot(u32 resetCode, u32 bootDol) {
    OSContext exceptionContext;
    char* argvToPass;

	OSDisableInterrupts();
    OSSetArenaLo((void*)0x81280000);
    OSSetArenaHi((void*)0x812f0000);
    OSClearContext(&exceptionContext);
    OSSetCurrentContext(&exceptionContext);
    argvToPass = NULL;
    __OSBootDol(bootDol, resetCode | 0x80000000, &argvToPass);
}

void OSSetSaveRegion(void* start, void* end) {
    ASSERTMSGLINE(134, (u32)start >= 0x80700000 || start == NULL, "OSSetSaveRegion(): start address should be NULL or higher than 0x80700000\n");
    ASSERTMSGLINE(135, 0x81200000 >= (u32)end || end == NULL, "OSSetSaveRegion(): end address should be NULL or lower than 0x81200000\n");
    ASSERTMSGLINE(136, ((start == NULL) ^ (end == NULL)) == 0, "OSSetSaveRegion(): if either start or end is NULL, both should be NULL\n");

    SaveStart = start;
    SaveEnd = end;
}

void OSGetSaveRegion(void** start, void** end) {
    *start = SaveStart;
    *end = SaveEnd;
}

void OSGetSavedRegion(void** start, void** end) {
    *start = __OSRebootParams.regionStart;
    *end = __OSRebootParams.regionEnd;
}
