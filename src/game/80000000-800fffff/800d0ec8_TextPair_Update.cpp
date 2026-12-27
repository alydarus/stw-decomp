/* TextPair_Update @ 800d0ec8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Releases the two text handles at +0xc and +0x10 (TextManager_RemoveText on the list 0x80361bf8, then -1). When the text at
 * +0x0 is set and may be shown (byte +0x4 set, or no word at 0x804575a0), the r13-0x7068 pair is clear and the mode
 * at 0x8038d3c8+0x7c is 0 or 6, it advances the timer at +0x8 by the frame step, draws the text twice with
 * Font_PrintText (size and alpha ramps clamped to 0..255; handles back to +0x10 and +0xc) and clears the text once the
 * timer passes the first constant.
 * Xbox pair 0x18ad00: the eleven ramp constants are writable statics in .data there (2, 700, 250, 10, 100,
 * 50, 1000, 1000, 10, 100, 30), and the DOL builds each as a guarded static local, so the initialiser was a named
 * constant, not a literal (CodeWarrior does not treat a const float as a constant expression for static
 * initialisation; MSVC folds it). The Xbox also computes the shown test before reading +0x0, as the bool local does.
 * The position is assigned from a temporary built with the three-float constructor, so its w is the unwritten value
 * the DOL stores (f31); Font_PrintText reads all 16 bytes. S2/C4 are the argument types of the clean caller 800c97a4;
 * the callee reads two words of S2 and four bytes of C4. Its first argument is an object pointer (the callee keeps
 * r3 as the base of its field accesses; the Xbox passes it in ecx), as is the word at +0xc of 0x80361bf8.
 * GC 80077f04 saves the object in r23; Xbox 0x186d60 receives it in ECX and 0x18ad00 computes the visibility test before reading the text.
 * GC 800d127c returns the text handle in r3, stored at 800d1280; the position passed to the renderer includes the unset fourth float.
 * GC 800d0ef0 lis r3, -0x7fca references D_80361bf8.
 * GC 800d0f3c lis r3, -0x7fbb references D_804575a0.
 * GC 800d0f64 addi r3, r13, -0x7068 references sda_m7068.
 * GC 800d0f90 lis r3, -0x7fc7 references D_8038d3c8.
 * GC 800d0fc8 lhz r4, -0x7ff4(r13) references sda_m7ff4.
 * GC 800d0fc0 lis r3, -0x7fca references D_8035b330.
 * GC 800d1138 lis r3, -0x7fca references D_80360434.
 * GC 800d0efc calls TextManager_RemoveText at 800765fc.
 * GC 800d11e8 calls Font_PrintText at 80077eb8.
 */
/* 80077eb8 draws a text and returns the handle that 800765fc gives back. */
/* ORIGINAL READS UNSET VALUE: f31 at 800d0ffc: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/shared/limits.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct S2 { u32 a; int b; };
struct C4 { u8 r, g, b, a; };
struct O { char *text; u8 x4; f32 x8; int xc; int text_handle; };
struct G_8035b330 { char p0[ENTITY_MANAGER_AT(0x3ee0)]; C4 x3ee0; };
struct L_80361bf8 { char p0[0xc]; void *xc; };
struct M_8038d3c8 { char p0[0x7c]; int x7c; };
struct T_80360434 { f32 t, dt; char p8[0x10]; };

extern "C" {
extern G_8035b330 D_8035b330;
extern L_80361bf8 D_80361bf8;
extern M_8038d3c8 D_8038d3c8;
extern void *D_804575a0[];
extern T_80360434 D_80360434;
extern u8 sda_m7068[2];
extern u16 sda_m7ff4;
void TextManager_RemoveText(L_80361bf8 *list, int handle, int arg);
int Font_PrintText(void *obj, char *text, V4 *pos, S2 *sz, C4 *col, int a, int b, f32 k, f32 c);
void TextPair_Update(O *o);
}

const f32 c_2 = 2.0f;
const f32 c_700 = 700.0f;
const f32 c_250 = 250.0f;
const f32 c_10 = 10.0f;
const f32 c_100 = 100.0f;
const f32 c_50 = 50.0f;
const f32 c_1000 = 1000.0f;
const f32 c_30 = 30.0f;

void TextPair_Update(O *o) {
    if (o->xc != -1) {
        TextManager_RemoveText(&D_80361bf8, o->xc, 0);
        o->xc = -1;
    }
    if (o->text_handle != -1) {
        TextManager_RemoveText(&D_80361bf8, o->text_handle, 0);
        o->text_handle = -1;
    }

    bool t4 = o->x4 != 0 || D_804575a0[0] == 0;

    if (o->text != 0 && t4) {
        bool t7068 = sda_m7068[1] != 0 || sda_m7068[0] != 0;

        if (t7068)
            return;
        bool t7c = D_8038d3c8.x7c != 0 && D_8038d3c8.x7c != 6;

        if (t7c)
            return;

        V4 pos;
        pos = V4(32.0f, 180.0f, 0.0f);
        S2 sz = { 0, 100 };
        sz.a = sda_m7ff4 - 0x40;
        C4 col = D_8035b330.x3ee0;

        static f32 s7188 = c_2;
        static f32 s7180 = c_700;
        static f32 s7178 = c_250;
        static f32 s7170 = c_10;
        static f32 s7168 = c_100;
        static f32 s7160 = c_50;
        static f32 s7158 = c_1000;
        static f32 s7150 = c_1000;
        static f32 s7148 = c_10;
        static f32 s7140 = c_100;
        static f32 s7138 = c_30;

        o->x8 += D_80360434.dt;
        f32 t = o->x8;

        f32 k = s7170 + t * s7168 / s7188;
        f32 alpha = s7178 - t * s7180 / s7188;
        if (k > s7160) k = s7160;
        if (alpha < 0.0f) alpha = 0.0f;
        if (alpha > 255.0f) alpha = 255.0f;
        col.a = (int)alpha;
        o->text_handle = Font_PrintText(D_80361bf8.xc, o->text, &pos, &sz, &col, 0, 2, k, 0.0f);

        k = s7148 + t * s7140 / s7188;
        alpha = s7150 - t * s7158 / s7188;
        if (k > s7138) k = s7138;
        if (alpha < 0.0f) alpha = 0.0f;
        if (alpha > 255.0f) alpha = 255.0f;
        col.a = (int)alpha;
        o->xc = Font_PrintText(D_80361bf8.xc, o->text, &pos, &sz, &col, 0, 2, k, 0.0f);

        if (t > s7188)
            o->text = 0;
    }
}
