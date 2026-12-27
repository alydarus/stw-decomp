/* 802800b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_802800b4_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser: two sda shorts, the RGB5A1 colour table, the identity matrix (out-of-line 16-float ctor, m[13] = -2000)
   and 8 slot tables (two sets of 4); each slot = SL(id, V4(0, 0, 0)) temporary copied in by the out-of-line copy function.
   All pooled objects are .data aggregates (see [FP-SINITCOL2]); the ctors are called by hand. */
#pragma exceptions off
typedef unsigned short u16;
struct H { u16 v; H(u16 x) : v(x) {} };
struct C5 { u16 r:5; u16 g:5; u16 b:5; u16 a:1; };
inline int c5(int x) { return x >> 3; }
struct M44 { float m[16]; };
struct V4 { float x, y, z, w; V4(float a, float b, float c) : x(a), y(b), z(c) {} };   /* w left unset */
struct SL { int id; float v[4]; };
extern "C" void __ct__3M44Fffffffffffffffff(M44 *self, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" SL *VaporisedBone_ctor(SL *self, int id, const V4 &v);   /* SL ctor (this TU): copies v.x, v.y, v.z AND v.w */
extern "C" void VaporisedBone_copy(SL *self, const SL *src);   /* SL copy (this TU) */
static H g1(0x7fff);
static H g2(0x4000);
static C5 gc[5] = {
    { c5(0), c5(255), c5(0) },
    { c5(0), c5(0), c5(255) },
    { c5(255), c5(0), c5(0) },
    { c5(0), c5(255), c5(255) },
    { c5(255), c5(255), c5(255) },
};
#pragma explicit_zero_data on
static M44 gm = { 0 };
static SL ga0[4] = { 0 };
static SL ga1[4] = { 0 };
static SL ga2[7] = { 0 };
static SL ga3[4] = { 0 };
static SL ga4[4] = { 0 };
static SL ga5[4] = { 0 };
static SL ga6[7] = { 0 };
static SL ga7[4] = { 0 };
#pragma explicit_zero_data reset
struct RM { RM() { __ct__3M44Fffffffffffffffff(&gm, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f); } }; static RM grm;
inline void st(SL *a, int i, int id) { SL t; VaporisedBone_copy(&a[i], VaporisedBone_ctor(&t, id, V4(0.0f, 0.0f, 0.0f))); }   /* ORIGINAL READS UNSET VALUE: V4 temp .w copied into the slot (fix for PC port: set w) */
struct R0 { R0() { st(ga0, 0, 12); st(ga0, 1, 11); st(ga0, 2, 10); st(ga0, 3, -1); } }; static R0 gr0;
struct R1 { R1() { st(ga1, 0, 7); st(ga1, 1, 8); st(ga1, 2, 9); st(ga1, 3, -1); } }; static R1 gr1;
struct R2 { R2() { st(ga2, 0, 3); st(ga2, 1, 2); st(ga2, 2, 1); st(ga2, 3, 0); st(ga2, 4, 5); st(ga2, 5, 6); st(ga2, 6, -1); } }; static R2 gr2;
struct R3 { R3() { st(ga3, 0, 15); st(ga3, 1, 14); st(ga3, 2, 13); st(ga3, 3, -1); } }; static R3 gr3;
struct R4 { R4() { st(ga4, 0, 12); st(ga4, 1, 11); st(ga4, 2, 10); st(ga4, 3, -1); } }; static R4 gr4;
struct R5 { R5() { st(ga5, 0, 7); st(ga5, 1, 8); st(ga5, 2, 9); st(ga5, 3, -1); } }; static R5 gr5;
struct R6 { R6() { st(ga6, 0, 3); st(ga6, 1, 2); st(ga6, 2, 1); st(ga6, 3, 0); st(ga6, 4, 5); st(ga6, 5, 6); st(ga6, 6, -1); } }; static R6 gr6;
struct R7 { R7() { st(ga7, 0, 15); st(ga7, 1, 14); st(ga7, 2, 13); st(ga7, 3, -1); } }; static R7 gr7;

/* the two kinds: a list of bones for each line, 0 at the end */
static SL *D_8033f9a8[5] = { ga0, ga1, ga2, ga3, 0 };
static SL *D_8033f9bc[5] = { ga4, ga5, ga6, ga7, 0 };
struct Lines {
    int x0;
    int count;
    SL **lists;
};
static const Lines D_8030ec80 = { 14, 4, D_8033f9a8 };
static const Lines D_8030ec8c = { 14, 4, D_8033f9bc };
extern "C" const Lines *D_8033f9d0[2] = { &D_8030ec80, &D_8030ec8c };    /* read by 8027f710 */
