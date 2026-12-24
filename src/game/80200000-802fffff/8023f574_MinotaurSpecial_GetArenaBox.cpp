/* 8023f574 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_GetArenaBox */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* [FP-UNSETREC1] 8023f574: builds the bounding box {min - (k,0,k), max + ...} of the 802413b4 TU (file statics addressed from the
   D_804481e8 anchor) and copies it to the TU's output box. ORIGINAL READS UNSET VALUE: the V4(x,y,z) ctor never sets .w, so mn.w /
   mx.w (DOL stfs f7 to 0xc / 0x1c, f7 never written) are stored uninitialised (fix for PC port: set w). */
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}   /* ORIGINAL READS UNSET VALUE: w left unset (fix for PC port) */
};
inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static char D_804481e8[0x4c];
static f32 D_a[4];      /* +0x4c min */
static f32 D_b[4];      /* +0x5c max */
static f32 D_m[12];
static f32 D_o[8];      /* +0x9c output box */
extern "C" {
extern f32 sda_m7c28;
extern f32 sda2_m36e0;
void MinotaurSpecial_GetArenaBox(V4 *o);
}
void MinotaurSpecial_GetArenaBox(V4 *o)
{
    V4 e(sda_m7c28, 0.0f, sda_m7c28);
    V4 mx = *(V4 *)D_b - e;
    V4 mn = *(V4 *)D_a + e;
    o[0] = mn;   /* ORIGINAL READS UNSET VALUE: mn.w never set before this copy (fix for PC port) */
    o[1] = mx;   /* ORIGINAL READS UNSET VALUE: mx.w never set before this copy (fix for PC port) */
    ((V4 *)D_o)[0] = o[0];
    ((V4 *)D_o)[1] = o[1];
}
