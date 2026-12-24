/* PowerdustParticle_Update @ 802892f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and corrected by GPT-6.2 Astra)
   GC 0x802893f4/0x802893f8/0x8028941c load the three counters for the active branch. Xbox 0x149bb0 reads
   the remaining count at both 0x149c68 and 0x149ca9. It saves the indexed colour address at 0x149c9f..0x149ca6.
   GC 0x802893a4..0x802893c8 and Xbox 0x149c2c..0x149c63 preserve x/z across the floor test and write xyz.
   GC 0x802894c8/0x8028954c narrow to a byte. The handle builder stops at 16 (0x8019a2bc..0x8019a2c8);
   0x802892c8..0x802892e0 writes flags at +0x180 and colours at +0x140.
   PageTable_RemoveUse takes the handle as its second argument: it forwards r4 at 0x8019a77c and 0x8019a7d0 reads its key at +4 (Xbox 0x3c7c4 pushes the handle). */
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"
#include "include/game/inl_shared.h"
#include "include/gc_types.h"

struct PV {
    f32 x;
    f32 y;
    f32 z;
    u32 w;
};

struct Buf {
    PV pos[16];
    u8 p100[0x40];
    GXColor col[16];
    u8 fl[16];
};

struct H {
    Buf *x0;
    u16 x4;
    u16 x6;
    GXColor &colour() const {
        GXColor *colours = x0->col;
        return colours[x6];
    }
};

struct P {
    Vec3 vel;
    f32 xc;
    H *slot;
    f32 gravity;
    f32 floor;
    u8 alpha, life, start_life, fade;
    u16 start_size, end_size;
};

extern "C" void PageTable_RemoveUse(char *, H *);

extern "C" u8 PowerdustParticle_Update(P *p, u8 flag, char *o, f32 dt) {
    PV *pos = &p->slot->x0->pos[p->slot->x6];
    f32 d;
    f32 x;
    f32 y;
    f32 z;
    f32 a;
    f32 s;
    u8 left;
    u8 total;
    u8 fade;
    u8 el;
    {
        f32 dx = p->vel.x * dt;
        f32 dz = p->vel.z * dt;
        f32 dy = p->vel.y * dt;
        pos->x += dx;
        pos->y += dy;
        pos->z += dz;
    }
    if (flag && --p->life != 0) {
        d = p->xc;
        p->vel.y -= p->gravity;
        if (p->vel.y >= 0.0f) {
            p->vel.y *= d;
        }
        {
            f32 lim;
            y = pos->y;
            lim = p->floor;
            x = pos->x;
            z = pos->z;
            if (y < lim) {
                pos->x = x;
                y = lim;
                pos->y = lim;
                pos->z = z;
            }
        }
        p->vel.x *= d;
        p->vel.z *= d;
        left = p->life;
        total = p->start_life;
        a = (f32)left / (f32)total;
        GXColor &c = p->slot->colour();
        el = total - left;
        fade = p->fade;
        if (el < fade) {
            c.a = rnd((f32)el * ((f32)p->alpha / (f32)fade));
        } else {
            c.a = p->alpha - (u8)rnd((f32)p->alpha / (f32)(u8)(total - fade) * (f32)(el - fade));
        }
        s = 1.0f;
        if (y - p->floor > 0.0f) {
            s = 0.1f * (y - p->floor) + s;
        }
        u32 q = p->start_size + rnd((1.0f - a) * (f32)(p->end_size - p->start_size));
        int r = rnd((f32)q * s);
        pos->w = r | (q << 16);
    } else if (p->life == 0) {
        pos->w = -1;
        PageTable_RemoveUse(o + 0xc, p->slot);
        return 0;
    }
    return 1;
}
