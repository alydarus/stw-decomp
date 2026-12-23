/* fn_80014ef0 @ 80014ef0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80311738. 0x80360434 + 4: time of one step. */
#include "match/ctx.h"

typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct { char p0[8]; f32 length; } AnimEntry;
typedef struct { char p0[0xc]; AnimEntry *entries[388]; } AnimSet;
/* fields as in the other activity files (80013e30) */
typedef struct {
    char p0[0x188];
    AnimSet *anims;
    char p18c[0x198 - 0x18c];
    f32 anim_time, anim_speed;
    char p1a0[0x1ac - 0x1a0];
    int anim_id;
    char p1b0[0x236 - 0x1b0];
    Bits flags236;
} Character;
typedef struct {
    Bits flags;
    u8 x1[3];
    Character *owner;
    int id;
    void *vtable;
    f32 time;
    int x14;
    void *x18;
} Activity;
extern f32 D_80360434[];

void fn_80014ef0(Activity *a) {
    Character *c = a->owner;
    if (!c->flags236.b2 && !c->flags236.b4) c->flags236.b2 = 1;
    if (a->x18) return;
    if (a->time > 0.0f) {
        a->time -= D_80360434[1];
    } else {
        a->flags.b5 = 1;
        a->flags.b6 = 1;
    }
}
