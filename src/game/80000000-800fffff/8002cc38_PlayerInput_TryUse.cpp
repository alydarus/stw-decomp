/* 8002cc38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_TryUse; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Character.carried_object (+0x2d0) */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity {
    Bits x0;
    Bits x1;
    char p2[0x8 - 0x2];
    int id;
    void *vtable;       /* declared as virtual functions where they are called */
};
/* one entry per pad; buttons of this frame and of the frame before */
struct Buttons { Bits b; char p1[0xc - 1]; };
extern Buttons D_80385970[4];
extern Buttons D_80385940[4];
struct Pad { int *map; int port; /* -1: nobody plays with it */ };
static inline u8 PressedB2(Pad **pad) {
    u8 pressed;
    if ((*pad)->port >= 0) {
        int i = *(*pad)->map;
        pressed = 0;
        if (D_80385970[i].b.b2 && !D_80385940[i].b.b2) pressed = 1;
    } else {
        pressed = 0;
    }
    return pressed;
}
struct Character {
    char p0[0x24c - 0x0];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
    char p2cc[0x2d0 - 0x2cc];
    u32 carried_object;
};
struct PlayerInput {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x58 - 0x24];
    Pad **pad;
};
struct Battle { u32 x0; char p4[0xc]; };
extern Battle D_804575a0;
extern "C" int TryUseObject__9CharacterFi(Character *, int);
extern "C" int PlayerInput_TryUse(PlayerInput *in) {
    Character *c = in->owner;
    if (c->activity.x0.b6 && PressedB2(in->pad) && c->carried_object && !D_804575a0.x0) return TryUseObject__9CharacterFi(c, 0);
    return 0;
}
