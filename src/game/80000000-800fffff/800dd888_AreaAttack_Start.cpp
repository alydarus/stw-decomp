/* AreaAttack_Start @ 800dd888  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0xd6360, same steps: set the flag bits at +0x3c, copy the position, store the type at +0x38 and
 * the defaults of +0x24/+0x28/+0x20; then by type: 1 copies the second vector to +0x10, sets new values and, with a
 * count, calls SoundEvents_PlayOnCharacter (table D_803af484, entry 0x1c, player sda_m7708) and adds count/20 to +0x24; 0 and 2 set
 * +0x24 to count/25 with a floor of 3 (0 also calls SoundEvents_PlayOnCharacter); 3 copies the vector; 5 clears the top bit. Last, it
 * clears +0x1b0/+0x1b1 and, with a target, stores it with its id (+0x6) and +0x232 and hands it to AreaAttack_MarkHit (inline on
 * Xbox, where the list sits at other offsets). Replaces the published version, which needed optimisation pragmas.
 * Grey decisions: the clamp uses the field directly (800ddae0/e4 store and reload it); the target is stored by an inline with its own null test (the DOL
 * branches twice on the same compare of the target, 800ddb24 and 800ddb2c). AreaAttack_MarkHit is declared as in the catalogue
 * (object pointer, int) and gets the object and the stored target. The bitfield order is the Xbox one read MSB-first. */
/* Review (GPT-6.2 Astra): 800ddae0/e4 store and reload the clamped field. 80204360 indexes the table, 80204474..a0 read the player position, and 800ddf6c/78 write the destination list and count.
 * Unset read: 80027434..3c initialize xyz at sp+0x18, and 80027484 passes it as b in case 1. 800dd994/998 copy b->w from sp+0x24 to object+0x1c. */
#include "match/ctx.h"
#include "include/shared/character.h"


struct Tab;
struct Player;

struct O {
    V4 x0;
    V4 x10;
    f32 x20;
    f32 x24;
    f32 x28;
    Character *x2c;
    int x30;
    int x34;
    int x38;
    u8 b0 : 1, b1 : 1, b2 : 1;
    u8 b3 : 1, b4 : 1, b5 : 1;
    char p3d[0x1b0 - 0x3d];
    u8 x1b0;
    u8 x1b1;
};

extern "C" {
extern Tab D_803af484;
extern Player *sda_m7708;
void SoundEvents_PlayOnCharacter(Tab *t, int idx, Player *p);
void AreaAttack_MarkHit(O *p, void *a);
}

static inline void set_target(O *o, Character *p) {
    o->x2c = p;
    if (p)
        o->x30 = p->uid;
}

extern "C" void AreaAttack_Start(O *o, const V4 *a, Character *p, int type, V4 *b, u16 n) {
    o->b1 = 1;
    o->x0 = *a;
    o->x38 = type;
    o->b3 = 0;
    o->x24 = 9.0f;
    o->b2 = 1;
    o->b0 = 1;
    o->b4 = 0;
    o->x28 = 18.0f;
    o->x20 = 0.5f;
    o->b5 = 0;
    switch (o->x38) {
    case 1:
        o->b3 = 1;
        o->x10 = *b;
        o->x24 = 3.5f;
        o->b2 = 0;
        o->x28 = 18.0f;
        o->x20 = 2.5f;
        if (n) {
            SoundEvents_PlayOnCharacter(&D_803af484, 0x1c, sda_m7708);
            o->x24 += n / 20.0f;
        }
        break;
    case 0:
        if (n) {
            o->x24 = n / 25.0f;
            SoundEvents_PlayOnCharacter(&D_803af484, 0x1c, sda_m7708);
            if (o->x24 < 3.0f) o->x24 = 3.0f;
        }
        o->b2 = 0;
        o->b4 = 1;
        o->b5 = 1;
        break;
    case 3:
        o->b3 = 1;
        o->x10 = *b;
        break;
    case 2:
        if (n) {
            o->x24 = n / 25.0f;
            if (o->x24 < 3.0f) o->x24 = 3.0f;
        }
        o->b5 = 1;
        break;
    case 5:
        o->b0 = 0;
        break;
    }
    o->x1b0 = 0;
    o->x1b1 = 0;
    if (p) {
        set_target(o, p);
        o->x34 = o->x2c->alliance_group;
        AreaAttack_MarkHit(o, o->x2c);
    } else {
        o->x2c = 0;
    }
}
