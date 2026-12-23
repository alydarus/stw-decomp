/* 802bfbfc EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - worker FP func fn_802bfbfc */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned int u32;
typedef int BOOL;
typedef unsigned short u16;
typedef struct { int active; int type; u32 count; u32 rangeStart; u32 rangeEnd; } StepStatus;
typedef struct { char p[0x80]; u32 pc; char p84[0x1f8 - 0x84]; u32 msr; char p1fc[0x2f8 - 0x1fc]; u32 exc; } CPU;
typedef struct { char p[0x98]; int stopped; } TS;
typedef struct { int eventType; } Ev;
extern StepStatus D_8034b344;
extern CPU D_804761f0;
extern TS D_8047614c;
extern void fn_802c2d6c(int, const char *, ...);
extern int TRKDoNotifyStopped(int);
static inline BOOL TRKTargetStepDone(void) {
    BOOL result = 1;
    if (D_8034b344.active && (u16)D_804761f0.exc == 0xd00) {
        switch (D_8034b344.type) {
        case 0:
            if (D_8034b344.count != 0) result = 0;
            break;
        case 1:
            if (D_804761f0.pc >= D_8034b344.rangeStart && D_804761f0.pc <= D_8034b344.rangeEnd) result = 0;
            break;
        }
    }
    return result;
}
static inline void TRKTargetSetStopped(int v) { D_8047614c.stopped = v; }
static inline int TRKTargetDoStep(void) {
    D_8034b344.active = 1;
    fn_802c2d6c(1, "TargetDoStep()\n");
    D_804761f0.msr |= 0x400;
    if (D_8034b344.type == 0 || D_8034b344.type == 0x10) D_8034b344.count--;
    TRKTargetSetStopped(0);
    return 0;
}
static inline BOOL TRKTargetCheckStep(void) {
    if (D_8034b344.active) {
        D_804761f0.msr &= ~0x400;
        if (TRKTargetStepDone()) D_8034b344.active = 0;
        else TRKTargetDoStep();
    }
    return D_8034b344.active;
}
int TRKTargetInterrupt(Ev *ev) {
    int result = 0;
    switch (ev->eventType) {
    case 3:
    case 4:
        if (TRKTargetCheckStep() == 0) {
            TRKTargetSetStopped(1);
            result = TRKDoNotifyStopped(0x90);
        }
        break;
    }
    return result;
}
