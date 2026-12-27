/* MenuCaption_Draw @ 800d2064  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra; corrected by Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Xbox pair 0x18b5b0 (same +0x14/+0x18/+0x1c fields, same call to the 0x186d60 text routine): it converts the argument to
 * three components by value through 0x1ad6d0 before storing them, and builds the passed vector from them through 0x1ad1f0.
 * A plain three-float copy would be inlined there, so the argument is the four-lane vector (0x1ad6d0 sits by its 0x1ad6f0 assignment).
 * GC 800d2084..800d20bc likewise reads the three inputs before storing them; 800d20f8..800d2118 leaves the fourth lane unset.
 * The callee signature and colour layout are from context/80077eb8.md. */
/* 80077eb8 takes text, position and scale and returns the handle released at 800d2134. The font pointer is Texts.font[0] in 800765fc. */
#include "match/ctx.h"
#include "include/shared/menu_item.h"

struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V4 {
    f32 x, y, z, w;
    V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {}
};
struct C4 { u8 r, g, b, a; };
struct O;
struct O_800d2064 {
    char p0[4];
    V3 pos;
    char p10[4];
    f32 scale;
    char *text;
    int handle;
};
struct L_80361bf8 { char p0[0xc]; O *face; };
extern "C" {
extern L_80361bf8 D_80361bf8;
extern u16 D_80477c8c;
int Font_PrintText(O *, char *, V4 *, u32 *, C4 *, int, u32, float, float);
}

struct MenuCaption : MenuItem {    /* its class table, 8031c328, is written with this source */
    virtual void Draw(V3 *pos);                   /* 800d2064 */
    virtual void Hide();                          /* 800d2134 */
    virtual unsigned int GetHeight();             /* 800d88b4 */
};
void MenuCaption::Draw(V3 *p_) {
    O_800d2064 *o = (O_800d2064 *)this;
    V4 *p = (V4 *)p_;
    if (o->text != NULL) {
        o->pos = V3(p->x, p->y, p->z);
        o->pos.y += o->scale / 2.0f;
        o->pos.x = 0.0f;
        u32 size[2] = { D_80477c8c, 100 };
        C4 col = { 0x80, 0x80, 0x80, 0x80 };
        V4 v(o->pos);
        o->handle = Font_PrintText(D_80361bf8.face, o->text, &v, size, &col, 0, 2, o->scale, 0.0f);
    }
}
