/* __ct__1DFP5OwnerP2Pp @ 80151398  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
extern "C" void fn_80204340(void *, int, Owner *);
struct Sk { char p[4]; int n; char p8[0x624 - 8]; unsigned char x624; char p625[0x62a - 0x625]; unsigned char x62a; };
struct Pp { char p[6]; unsigned short uid; char p8[0xc4 - 8]; int char_type; char pc8[0x188 - 0xc8]; Sk *skeleton; Mt *bone_matrices; };
static inline Mt *mat(Pp *p) {
    Sk *s = p->skeleton;
    if (!s) return &D_803a89d0;
    unsigned char i = s->x62a;
    if (i >= s->n) i = s->x624;
    return &p->bone_matrices[i];
}
struct D_80323a60 : Activity { Pp *x10; int x14; V4 x18; D_80323a60(Owner *o, Pp *p); virtual void d0(); };
D_80323a60::D_80323a60(Owner *o, Pp *p) : Activity(o, 0x95), x10(0) {
    V4 d;
    o->f30c.b0 = 1;
    f2 = 0;
    f1 = 0;
    x10 = p;
    if (p) x14 = p->uid;
    loop(o, 0xe5);
    o->f234.b0 = 1;
    o->hang_time = 0;
    ActiveCharacters_RumbleLong(D_80358f58);
    {
        Mt *m = mat(p);
        d.z = o->v.z - m->m[11];
        d.y = o->v.y - m->m[7];
        d.x = o->v.x - m->m[3];
        x18 = d;
    }
    if (p->char_type == CT_HYDRA_MOTHERHEAD) fn_80204340(D_803af484, 0x7b, o);
    else fn_80204340(D_803af484, 0x7c, o);
}
void use_d(Owner *o, Pp *p) { new D_80323a60(o, p); }
