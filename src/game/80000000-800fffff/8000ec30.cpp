/* 8000ec30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__3DerFP3Owni; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* Character layout from character_generated.h. Skeleton+0x78 is anim_data[0x1b] (skeleton_generated.h), the clip selected here. GC 8000f1ec also reads Stick::x via 8005cf7c. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Own;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Skeleton {
    char p0[0xc];
    void *anim_data[0x184];
};
struct Bc {
    u8 b0 : 1;
    u8 b1 : 1;
};
struct Stick {
    char p[8];
    f32 x;
};
struct Gd {
    char p[0x2a];
    u8 x2a;
};
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" void *fn_8005650c(struct Own *);
extern "C" void fn_80056324(struct Own *);
extern "C" Stick *fn_8005cf7c(void *);
extern "C" int fn_80206120(int *, int);
extern char D_80358f58[];
extern Gd D_803a7ed0;
extern int sda_m6630;
struct Own {
    char p0[0xbc];
    Bc *progress;
    char pc0[0xe0 - 0xc0];
    char anim[0x188 - 0xe0];
    Skeleton *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time;
    f32 anim_rate;
    f32 anim_time_prev;
    f32 anim_frame_err;
    int anim_frame_end;
    int anim_id;
    Bits anim_flags;
    char p1b1[0x236 - 0x1b1];
    Bits flags236;
    char p237[0x30c - 0x237];
    Bits state30c;
    char p30d[0x5d0 - 0x30d];
    Bits flags5d0;
    void start(int id, f32 d) {
        if (anim_flags.b7) fn_8007b3ec(anim);
        anim_id = id;
        anim_time = d;
        anim_rate = 1.0f;
        anim_frame = (int)(anim_time / 0.05f);
        anim_flags.b7 = 1;
        anim_time_prev = anim_time;
        anim_frame_end = anim_frame + 2;
        f32 tt = 0.05f * (f32)anim_frame_end;
        anim_frame_err = tt - anim_time_prev;
        fn_800abb38(anim, anim);
    }
};
enum Id { ID_A = 0x1b, ID_B = 0x1c };
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Own *x4;
    Id x8;
    virtual ~Base_80311958();
    Base_80311958(Own *o, int m) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(m == 2 ? ID_B : ID_A) {}
};
struct Mid_8031bc48 : Base_80311958 {
    virtual void v0();
    Mid_8031bc48(Own *o, int m) : Base_80311958(o, m) {}
};
struct Der_803116a4 : Mid_8031bc48 {
    int x10;
    f32 x14;
    virtual ~Der_803116a4();
    Der_803116a4(Own *o, int m);
};
Der_803116a4::Der_803116a4(Own *o, int m) : Mid_8031bc48(o, m) {
    int id, alternate;
    x14 = 0.0f;
    if (m == 1) {
        o->state30c.b4 = 1;
    }
    o->state30c.b0 = 1;
    alternate = 0x184;
    f1 = 1;
    f2 = 0;
    x10 = m;
    o->flags236.b2 = 1;
    if (x10 == 1) {
        o->flags5d0.b6 = 1;
        id = 0x20;
    } else if (x10 == 2) {
        if (fn_8005650c(o) == 0) {
            f32 v = fn_8005cf7c(D_80358f58)->x;
            f32 w = v;
            if (D_803a7ed0.x2a & 1) {
                w = -v;
            }
            if (w) {
                if (w > 0.0f) {
                    id = 0x6f;
                } else {
                    id = 0x70;
                }
            } else {
                id = 0x6c;
            }
        } else {
            id = 0x6c;
        }
        fn_80056324(o);
        o->progress->b1 = 1;
    } else if (x10 == 0) {
        if (o->skeleton->anim_data[0x1b] && fn_80206120(&sda_m6630, 1) == 0) {
            id = 0x1b;
            alternate = 0x1a;
        } else {
            alternate = 0x1b;
            id = 0x1a;
        }
    } else {
        id = 0x184;
    }
    if (id != o->anim_id && alternate != o->anim_id) {
        o->start(id, 0.0f);
    }
}
