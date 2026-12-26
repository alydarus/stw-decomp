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
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80242060 */
static char D_804481e8[0x4c];
static f32 D_80448234[4];      /* +0x4c min */
static f32 D_80448244[4];      /* +0x5c max */
static f32 D_80448254[12];
static f32 D_80448284[8];      /* +0x9c output box */
#else
extern f32 D_80448234[4], D_80448244[4], D_80448284[8];
#endif
extern "C" {
extern f32 D_80478058;
extern f32 sda2_m36e0;
void MinotaurSpecial_GetArenaBox(V4 *o);
}
void MinotaurSpecial_GetArenaBox(V4 *o)
{
    V4 e(D_80478058, 0.0f, D_80478058);
    V4 mx = *(V4 *)D_80448244 - e;
    V4 mn = *(V4 *)D_80448234 + e;
    o[0] = mn;   /* ORIGINAL READS UNSET VALUE: mn.w never set before this copy (fix for PC port) */
    o[1] = mx;   /* ORIGINAL READS UNSET VALUE: mx.w never set before this copy (fix for PC port) */
    ((V4 *)D_80448284)[0] = o[0];
    ((V4 *)D_80448284)[1] = o[1];
}
