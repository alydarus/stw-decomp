/* 8002cc38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TryUse; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Character.carried_object (+0x2d0) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
/* one entry per pad; buttons of this frame and of the frame before */
struct Buttons { Bits8 b; char p1[0xc - 1]; };
extern Buttons D_80385970[4];
extern Buttons D_80385940[4];
struct Pad { int *map; int port; /* -1: nobody plays with it */ };
static inline u8 PressedB2(Pad **pad) {
    u8 pressed;
    if ((*pad)->port >= 0) {
        int i = *(*pad)->map;
        pressed = 0;
        if (D_80385970[i].b.b5 && !D_80385940[i].b.b5) pressed = 1;
    } else {
        pressed = 0;
    }
    return pressed;
}
struct PlayerInput {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x58 - 0x24];
    Pad **pad;
};
struct Battle { void *x0; char p4[0xc]; };
extern Battle D_804575a0;
extern "C" int TryUseObject__9CharacterFi(Character *, int);
extern "C" int PlayerInput_TryUse(PlayerInput *in) {
    Character *c = in->owner;
    if (c->activity.data.flags.half.f1 && PressedB2(in->pad) && (u32)c->carried_object && !D_804575a0.x0) return TryUseObject__9CharacterFi(c, 0);
    return 0;
}
