/* fn_8028527c @ 8028527c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g); polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Both active tests are original. GC 802852b8 and 802852bc branch on the same comparison. */
/* Evidence: member of Fallers (object at 0x80455130); Fallers/Faller layout (active at +0x0, item[10] at +0x8,
   stride 0x70, trail at +0x14, active at +0x6c) matches siblings 80285058, 802850e4 and 80285204;
   callee 800808b8 takes (const Key *k, void *x4) where Key sits at trail+0x0 and payload at trail+0xc. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Actor Actor;
typedef struct Key {
    s32 value;
    s32 list;
} Key;

typedef struct Trail {
    Key key;
    void *vtable;
    u8 payload[0x48];
} Trail;

typedef struct Faller {
    char pad0[0x14];
    Trail trail;
    f32 x68;
    u8 active;
    char pad6d[3];
} Faller;

typedef struct Fallers {
    u8 active;
    Actor *owner;
    Faller item[10];
} Fallers;

void fn_800808b8(const Key *k, void *payload);

void fn_8028527c(Fallers *self) {
    s8 i;
    if (self->active) {
        for (i = 0; i < 10; i++) {
            if (self->item[i].active) {
                if (self->item[i].active) {
                    Trail *trail = &self->item[i].trail;
                    fn_800808b8(&trail->key, trail->payload);
                }
            }
        }
    }
}
