/* 802bcae4 EXACT GC/2.7 -O4,p -str pool - worker FP func TRKInitializeNub */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef int DSError;
extern int gTRKBigEndian[];
extern u8 gTRKInputPendingPtr[];
extern char D_80310634[];
extern void MWTRACE(int, char *, ...);
extern void usr_put_initialize(void);
extern DSError TRKInitializeEventQueue(void);
extern DSError TRKInitializeMessageBuffers(void);
extern DSError TRKInitializeDispatcher(void);
extern void InitializeProgramEndTrap(void);
extern DSError TRKInitializeSerialHandler(void);
extern DSError TRKInitializeTarget(void);
extern DSError TRKInitializeIntDrivenUART(u32, u32, u32, void *);
extern void TRKTargetSetInputPendingPtr(void *);
static inline DSError TRK_InitializeEndian(void) {
    u8 bendian[4];
    DSError result = 0;
    gTRKBigEndian[0] = 1;
    bendian[0] = 0x12;
    bendian[1] = 0x34;
    bendian[2] = 0x56;
    bendian[3] = 0x78;
    if (*(u32 *)bendian == 0x12345678) {
        gTRKBigEndian[0] = 1;
    } else if (*(u32 *)bendian == 0x78563412) {
        gTRKBigEndian[0] = 0;
    } else {
        result = 1;
    }
    return result;
}
DSError TRKInitializeNub(void) {
    DSError result;
    DSError resultTemp;
    result = TRK_InitializeEndian();
    MWTRACE(1, D_80310634);
    if (result == 0) usr_put_initialize();
    if (result == 0) result = TRKInitializeEventQueue();
    if (result == 0) result = TRKInitializeMessageBuffers();
    if (result == 0) result = TRKInitializeDispatcher();
    InitializeProgramEndTrap();
    if (result == 0) result = TRKInitializeSerialHandler();
    if (result == 0) result = TRKInitializeTarget();
    if (result == 0) {
        resultTemp = TRKInitializeIntDrivenUART(0xe100, 1, 0, gTRKInputPendingPtr);
        TRKTargetSetInputPendingPtr(*(void **)gTRKInputPendingPtr);
        if (resultTemp != 0) result = resultTemp;
    }
    return result;
}
