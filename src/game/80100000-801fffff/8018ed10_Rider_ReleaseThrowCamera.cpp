/* 8018ed10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReleaseThrowCamera__5RiderFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct G { char p[0x3d - 0]; u8 b3d; char p3e[0x58 - 0x3e]; void *x58; };
extern G D_803a871c;
extern char *sda13_m7708;
extern "C" void CameraFocus_SetTarget(void *, void *);
struct Rider { char p[0xb0]; B8 f; void ReleaseThrowCamera(); };
void Rider::ReleaseThrowCamera() {
    if (f.b3) {
        G *g = &D_803a871c;
        if (g->b3d) {
            g->b3d = 0;
            f.b3 = 0;
        }
        if (f.b5) {
            CameraFocus_SetTarget(D_803a871c.x58, sda13_m7708);
            f.b5 = 0;
        }
    }
}
