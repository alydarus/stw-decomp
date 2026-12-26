/* PointCloud_GetBounds @ 80192230  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8032369C[];
extern char D_80331738[];
extern s32 gHead_80478c08;
extern s32 sda13_m69c0;
extern s32 sda_m7010;
//@ 80192230 PointCloud_GetBounds
void PointCloud_GetRangeBounds(const u16 *, void *, s32, int);
void PointCloud_GetBounds(const u16 *p, void *a, s32 b) { PointCloud_GetRangeBounds(p, a, b, *p); }
