/* 800d1bfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Draw__12MenuTextPairFP2V3 */
/* font: TextManager of 800731bc. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/menu_item.h"

typedef unsigned int u32;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) { x = a; y = b; z = c; }
    V3(const V3 &o) { x = o.x; y = o.y; z = o.z; }
    void set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct V4 {
    float x, y, z, w;
    V4(const V3 &o) { x = o.x; y = o.y; z = o.z; }
};
struct S2 { int a; int b; };
struct TextManager { char p[0xc]; void *font; };
struct Particles { char p0[ENTITY_MANAGER_AT(0x3ee0)]; u32 colour; };
extern "C" {
extern Particles D_8035b330;
extern TextManager D_80361bf8;
extern int __cvt_fp2unsigned(float);
extern int Font_PrintText(void *, void *, V4 *, S2 *, u32 *, int, int, float, float);
}
struct MenuTextPair : MenuItem {    /* its class table, 8031c398, is written with this source */
    V3 pos;
    void *x10;
    void *x14;
    void *x18;
    int x1c;
    void *x20;
    int x24;
    virtual void Draw(V3 *pos);                   /* 800d1bfc */
    virtual void Hide();                          /* 800d1dec */
    virtual unsigned int GetHeight();             /* 800d8824 */
};
void MenuTextPair::Draw(V3 *p) {
    u32 w;
    pos.set(p->x, p->y, p->z);
    pos.y += 8.0f;
    S2 s = {0, 100};
    s.a = __cvt_fp2unsigned(0.8f * (float)GetWidth());
    w = D_8035b330.colour;
    {
        V4 q(pos);
        x1c = Font_PrintText(D_80361bf8.font, x18, &q, &s, &w, 1, 0, 16.0f, 0.0f);
    }
    pos.x += 0.8f * (float)GetWidth();
    pos.y += (float)((GetHeight() - 0x10) >> 1);
    s.a = __cvt_fp2unsigned(0.2f * (float)GetWidth());
    {
        V4 q(pos);
        x24 = Font_PrintText(D_80361bf8.font, x20, &q, &s, &w, 0, 0, 16.0f, 0.0f);
    }
}
