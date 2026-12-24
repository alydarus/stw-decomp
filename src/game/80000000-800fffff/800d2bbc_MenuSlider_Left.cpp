/* MenuSlider_Left @ 800d2bbc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; no Xbox partner)
   AI-generated. HUD counter step: lowers the shared counter *x24 by x29 (calling FxHandle2D_play on x3c while x40 is
   set) or clears it, then places the label entry of slot x18 + 5: position (x4 + (n / 2 + x38), x8, xc) and the
   packed word (n << 16) | x2c, with n = counter * x30 / x28.
   Slot addressing as in the HUD siblings 800ca670 / 800c1c0c / 800d17bc (slot q-form): q = k >> 4 is the
   block number, k -= q * 16, the block header comes from O::blk(q) and the entry from Hd::at(k) over the header's
   table and base index h6; the DOL forms q*8 before the k & ~15 mask (800d2c34) and subtracts at 800d2c58, after
   the lhz of h6. The only .sdata2 constant is the u32 -> float bias 2^52 (r2-0x6930, checked in the DOL).
   GC 800d2b84..a0 and 800d2c54..8c index a contiguous entry table by the header base plus the cell; the entry stride is 16 bytes. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Ent { f32 x, y, z; u32 xc; void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Hd {
    Ent *tab; u16 pad; u16 h6;
    Ent *at(u32 i) { return tab + h6 + i; }
};
struct O {
    char p[4]; f32 x4; f32 x8; f32 xc; char p10[4]; Hd *x14; u32 x18; char p1c[8];
    u8 *x24; u8 x28; u8 x29; char p2a[2]; u32 x2c; u32 x30; char p34[4]; u32 x38; char x3c[4]; u32 x40;
    Hd *blk(u32 b) { return &x14[b]; }
};
extern "C" void FxHandle2D_play(void *);
extern "C" void MenuSlider_Left(O *o);
void MenuSlider_Left(O *o)
{
    if (*o->x24 > o->x29) {
        if (o->x40) FxHandle2D_play(o->x3c);
        *o->x24 -= o->x29;
    } else {
        *o->x24 = 0;
    }
    u32 k = o->x18 + 5;
    u32 b = k >> 4;
    k -= b * 16;
    Hd *h = o->blk(b);
    u32 v = *o->x24 * o->x30 / o->x28;
    f32 x = o->x4, y = o->x8, z = o->xc;
    x += (f32)(v / 2 + o->x38);
    h->at(k)->set(x, y, z);
    h->at(k)->xc = (v << 16) | o->x2c;
}
