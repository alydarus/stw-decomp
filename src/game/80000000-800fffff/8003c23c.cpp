/* set__2TmFP4Anim @ 8003c23c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func set__2TmFP4Anim - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Fields of the argument: skeleton_generated.h (it is stored at Character +0x188). */
//CPP
#include "match/ctx.h"
struct M44 {
    f32 m[16];
    M44() {}
    M44(int) {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
    }
};
inline const M44 &ident() { static M44 id(1); return id; }
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Anim { void *joints; int bone_count, file_count; void *anim_data[0x184]; int battle_table; };
struct Res { int a[8]; };
extern Res gRes;
extern void rel(Res *, int);
extern int lookup(Res *, int);
extern void *getA(Res *, int);
extern void *getB(Res *, int);
struct Tm {
    char p0[0x10]; int x10; char p14[0x40 - 0x14]; M44 m3c; char p7c[0xa0 - 0x80]; float xa0; char pa4[4];
    Anim *xa8; char *xac; void *xb0; int n; float x198; float x19c; float x1a0; float x1a4; int n2; int state; B8 fd0; char pd1[3]; float xd4; int xd8; int xdc;
    void prep(Tm *);
    void set(Anim *a);
};
extern void start(Tm *, Tm *);
void Tm::set(Anim *a) {
    if (xa8 == a) return;
    rel(&gRes, xdc);
    xdc = -1;
    xac = 0;
    xb0 = 0;
    xa8 = a;
    if (xa8) {
        xdc = lookup(&gRes, a->battle_table);
        xac = (char *)getA(&gRes, xdc);
        xb0 = getB(&gRes, xdc);
        prep(this);
        if (xa8->anim_data[state] == 0) state = 0;
        {
            int i;
            for (i = 0; i < a->bone_count; i++) {
                M44 *d = &((M44 *)xac)[i];
                *d = ident();
            }
        }
        start(this, this);
    }
}
