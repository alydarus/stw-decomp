/* 801d3f70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_add_target */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();  virtual u8 f(); };
struct E { W *w; int v; u8 r; u8 cnt; u8 z; u8 pad; };
struct M { char p[KILLZONE_TARGETS]; E *tab; unsigned n; };
struct WW : W { };
struct X { void *vt; char p4[2]; u16 h6; };
extern "C" void Ent_KILLZONE_add_target(M *m, W *w) {
    unsigned i;
    if (m->n != MAX_CHARACTERS) {
        int off = 0;
        for (i = 0; i < m->n; i++) {
            E *e = (E *)((char *)m->tab + off);
            if ((unsigned)e->w == (unsigned)w) { e->cnt++; return; }
            off += 12;
        }
        {
            u16 h = ((X *)w)->h6;
            u8 r = w->f();
            E *e = m->tab + m->n++;
            if (e) { e->w = w; e->v = h; e->r = r; e->cnt = 1; e->z = 0; }
        }
    }
}
