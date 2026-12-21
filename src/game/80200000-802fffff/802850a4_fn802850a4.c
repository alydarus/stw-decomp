/* fn802850a4 @ 802850a4  EXACT GC/2.7 -O4,s -str pool - worker H2; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: member of Fallers (object at 0x80455130); struct Faller (stride 0x70, active at +0x6c) and
   Fallers (item[10] at +0x8 -> +0x74) match siblings 80285058, 802850e4, 80285174 and 80285204. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Actor Actor;
typedef struct Faller {
    char pad0[0x6c];
    u8 active;
    char pad6d[3];
} Faller;

typedef struct Fallers {
    u8 active;
    Actor *owner;
    Faller item[10];
} Fallers;

u8 fn_802850a4(Fallers *self) {
    s8 i;
    for (i = 0; i < 10; i++) {
        if (self->item[i].active == 0) return 1;
    }
    return 0;
}
