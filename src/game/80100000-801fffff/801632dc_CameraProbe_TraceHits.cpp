/* CameraProbe_TraceHits @ 801632dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct V4 { float a, b, c, d; V4() {} V4(const V4 &o) { a = o.a; b = o.b; c = o.c; d = o.d; } };
struct T;
extern "C" V4 CameraProbe_MoveOneUnit(T *, void *, void *, int);
extern "C" u8 CameraProbe_IsBlocked(T *, void *, V4 *);
extern "C" u8 CameraProbe_TraceHits(T *t, void *k, void *u) { V4 b = CameraProbe_MoveOneUnit(t, u, k, 1); return CameraProbe_IsBlocked(t, k, &b); }
