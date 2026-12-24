/* Act95_HeldByHydra_ctor @ 80151398  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ORIGINAL READS UNSET VALUE: f31 at 80151590: nothing in the function sets it before the read (a fourth component left out). */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
#include "include/game_enums.h"
struct Mt { float m[16]; };
extern "C" Mt D_803a89d0;
extern "C" char D_80358f58[], D_803af484[];
extern "C" void ActiveCharacters_RumbleLong(void *);
extern "C" void SoundEvents_PlayOnCharacter(void *, int, Character *);
struct Skeleton { char p[4]; int n; char p8[0x624 - 8]; unsigned char x624; char p625[0x62a - 0x625]; unsigned char x62a; };
static inline Mt *mat(Character *p) {
    Skeleton *s = p->anim.skeleton;
    if (!s) return &D_803a89d0;
    unsigned char i = s->x62a;
    if (i >= s->n) i = s->x624;
    return &((Mt *)p->anim.bone_matrices)[i];
}
struct Act95_HeldByHydra : Activity { Character *x10; int x14; V4 x18; Act95_HeldByHydra(Character *o, Character *p); virtual void d0(); };
Act95_HeldByHydra::Act95_HeldByHydra(Character *o, Character *p) : Activity(o, 0x95), x10(0) {
    V4 d;
    o->state30c.b0 = 1;
    f2 = 0;
    f1 = 0;
    x10 = p;
    if (p) x14 = p->uid;
    loop(o, 0xe5);
    o->flags234.b0 = 1;
    o->hang_time = 0;
    ActiveCharacters_RumbleLong(D_80358f58);
    {
        Mt *m = mat(p);
        d.z = o->pos.z - m->m[11];
        d.y = o->pos.y - m->m[7];
        d.x = o->pos.x - m->m[3];
        x18 = d;
    }
    if (p->char_type == CT_HYDRA_MOTHERHEAD) SoundEvents_PlayOnCharacter(D_803af484, 0x7b, o);
    else SoundEvents_PlayOnCharacter(D_803af484, 0x7c, o);
}
void use_d(Character *o, Character *p) { new Act95_HeldByHydra(o, p); }
