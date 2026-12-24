/* 800e3bf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonEmitter_Clear */
#include "match/ctx.h"
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef struct { int a, b, c, d; } S16;
typedef struct { S16 *base; u16 p4; u16 h6; } Slot;
typedef struct { f32 x; char pad[0x48]; } R;
typedef struct { char p[0x68]; Slot *slots[0x130]; char p528[0x550 - 0x528]; R r[0x130]; } LadonEmitter;
extern int LadonEmitter_FreeSprites(void *);
int LadonEmitter_Clear(LadonEmitter *self) {
    int i;
    for (i = 0; i < 0x130; i++) {
        Slot *s = self->slots[i];
        s->base[s->h6].d = -1;
    }
    for (i = 0; i < 0x130; i++) *(f32*)((char*)self->r + i*0x4c) = 0.0f;
    return LadonEmitter_FreeSprites(self);
}
