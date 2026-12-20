/* 8005c9d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005c9d0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct E {
    char p0[0xc4]; int xc4; char pc8[0x22c - 0xc8]; float x22c; char p230[3]; B8 x233; char p234[5]; B8 x239; B8 x23a;
    char p23b[0x248 - 0x23b]; struct E *x248; char p24c[0x604 - 0x24c]; struct E *x604; struct E *x608;
} E;
struct Obj {
    char p[0x50];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void f4c(E *);
};
typedef struct M {
    char p0[8]; E *x8; char pc[0x1c - 0xc]; int x1c; u8 x20; char p21[0xa8 - 0x21]; Obj *xa8[(0x4a4 - 0xa8) / 4];
    short x4a4; u16 x4a6; char p4a8[2]; u16 x4aa; u16 x4ac; u16 x4ae; char p4b0[8]; E *x4b8; E *x4bc; int x4c0; E *x4c4; E **x4c8;
} M;
extern "C" void fn_800456fc(E *);
extern "C" void fn_801bd950(void *, E *);
extern "C" char D_803c8678[];
extern "C" void fn_8005cc1c(M *);
extern "C" void fn_8005cd48(M *);
extern "C" void fn_8005ce28(M *);
extern "C" void fn_8005cf8c(M *);

static inline short room(M *m) { return (short)(m->x4aa - m->x4ac) - (short)m->x4ae; }

extern "C" void fn_8005c9d0(M *m) {
    E *e;
    int n = 0;
    E **pp;
    if (m->x4c4 && (room(m) < 10 || m->x4c4->x23a.b4)) {
        pp = &m->x4c4;
        while ((e = *pp) != 0) {
            u8 b = e->x23a.b4;
            int id;
            if (!b && e->x22c < 15.0f) break;
            if (e->x233.b5) {
                if (!b) goto next;
            }
            if (e->x248 == 0) m->x4c8 = pp;
            *pp = e->x248;
            m->x4a4--;
            id = e->xc4;
            fn_800456fc(e);
            fn_801bd950(D_803c8678, e);
            if (!e->x239.b2) m->x4ae--;
            m->xa8[id]->f4c(e);
            if ((unsigned)(((char *)e - (char *)m->x8) / 0xea0) >= m->x4a6) {
                if (!m->x4b8) {
                    m->x4bc = e;
                    m->x4b8 = e;
                    e->x608 = 0;
                    e->x604 = 0;
                } else {
                    m->x4bc->x608 = e;
                    e->x604 = m->x4bc;
                    e->x608 = 0;
                    m->x4bc = e;
                }
                m->x4c0++;
            }
            e->x239.b2 = 0;
            n++;
            if (*pp == 0 || (*pp)->x23a.b4) continue;
            if (n > 5) break;
            if (room(m) >= 10) continue;
            break;
        next:
            pp = &e->x248;
        }
        if (!m->x4c4) m->x4c8 = &m->x4c4;
    }
    fn_8005cc1c(m);
    fn_8005cd48(m);
    m->x1c = 0;
    m->x20 = 1;
    fn_8005ce28(m);
    m->x20 = 0;
    if (m->x1c > 0) fn_8005cf8c(m);
}
