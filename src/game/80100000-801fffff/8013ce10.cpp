/* 8013ce10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013ce10 */
//CPP
#include "match/ctx.h"


#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb6c8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
#define MSG "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"
struct Vec4 { float x, y, z, w; };
struct Body { char p[0xfc]; struct BodyFlags *xfc; char p100[0x118 - 0x100]; float x118; };
struct BodyFlags { char p[0x24c]; u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; };
struct Target { char p0[0x14]; float x14, x18, x1c; char p20[0x320 - 0x20]; float x320; };
struct Place { char p0[0x54]; float x54, x58, x5c; };
struct Figure { char p0[0x310]; int *x310; char p314[0x450 - 0x314]; char x450[0x4fb - 0x450]; u8 x4fb; };
struct Group { char p0[0x234]; u8 b234 : 1; u8 r234 : 7; char p235[0x23a - 0x235]; u8 r23a : 3; u8 b10 : 1; char p23b[0x564 - 0x23b]; void *x564; char p568[4]; u8 r56c : 2; u8 b20 : 1; char p56d[0x5d1 - 0x56d]; u8 r5d1 : 2; u8 b20b : 1; };
extern "C" u8 fn_8008cd7c(void *, Vec4 *, float);
struct Mover {
    u8 Stopped() const { if (b10) return 1; return x24->x4fb; }
    u8 Near(Vec4 *p, float r) const { if (b10) return 0; return fn_8008cd7c(x24->x450, p, r); }
    char p0[0x24]; Figure *x24; char p28[4]; void *x2c; char p30[0x50 - 0x30]; Group *x50; char p54[0x65 - 0x54]; u8 r65 : 6; u8 b02 : 1; u8 r65b : 1; u8 r66 : 2; u8 b20 : 1; u8 b10 : 1; u8 r66b : 4; char p67; float x68; char p6c[4]; float x70; float x74; };
struct Turner { char p0[0x50]; float x50; char p54[0x30c - 0x54]; u8 b30c : 1; };
struct Order { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual Vec4 *get(); };
struct Brain {
    virtual void s0(); virtual void s1(); virtual u8 ready(); virtual void *pick(); virtual u8 alive();
    char p4[0x28 - 4]; Body *x28; Target *x2c; Place *x30; Mover *x34; char p38[4]; Turner *x3c; char p40[0x74 - 0x40]; float x74; char p78[4];
    u8 r7c : 2; u8 b20 : 1; u8 r7cb : 5; char p7d[0x8c - 0x7d]; float x8c; float x90; u8 r94 : 7; u8 b01 : 1; char p95[3];
    Vec4 x98; int xa8; float xac; Order *xb0; float xb4; float xb8; char pbc[2]; u8 c80 : 1; u8 c40 : 1;
    void Update();
};
extern "C" {
void fn_80138b04(Brain *);
void fn_8013d894(Brain *, int);
void fn_80139788(Brain *);
void fn_80139e10(Brain *, int, int);
void fn_80136414(Mover *, float *, float *, int);
double fn_802d1ea0(double, double);
void fn_8013e3b4(Brain *, int, float);
float fn_80206100(void *);
void fn_8013d990(Brain *);
void fn_8008c880(void *, Vec4 *, int);
void fn_80127174(void *);
u8 fn_8008cd7c(void *, Vec4 *, float);
}
typedef struct { int a, b; } RandomState;
extern RandomState sda_m6630;
static inline int RoundToInt(float q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float WrapAngle(float v, float p) { return v - p * (float)RoundToInt(v / p); }
static inline u8 IsBusy(Body *p) {
    u8 r = 1;
    if (!p->xfc->b20) { if (!p->xfc->b40) r = 0; }
    return r;
}
#define RING_POSTL(MGR, TYPE, MSG, SLOT, L) \
    if ((*(u32 *)((MGR) + 0xD0)) & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##L; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    fn_8007bad8(MSG); fn_8007bb7c(); (SLOT) = NULL; \
    done_##L:
#define POST(C, TYPE, L) \
    r_ = (struct Ring *)((C) + 8); \
    RING_POSTL((C), TYPE, MSG, s, L)
static inline void SetGoal(Mover *x, Vec4 *p) {
    x->b10 = 0;
    x->b20 = 0;
    {
        Group *g = x->x50;
        if (g && g->b10) {
            x->b20 = 1;
            fn_80127174(x->x2c);
        } else {
            if (g && g->b234) {
                u8 h = 0;
                if (g->x564 && !g->b20) h = 1;
                if (!h && !g->b20b) {
                    x->b10 = 1;
                    return;
                }
            }
            if (g) fn_8008c880(x->x24->x450, p, (int)(x->x50));
        }
    }
}
/* one step of a soldier that follows an order: picks, walks, turns and reports through the message ring */
extern "C" void fn_8013ce10(Brain *o) {
    char *c;
    if (o->x3c == 0) return;
    fn_80138b04(o);
    if (o->xa8 >= 5 && o->xb0 && !o->alive()) {
        o->xb0 = 0;
        fn_8013d894(o, 0);
        o->xac = 0.5f;
    }
    switch (o->xa8) {
    case 0:
        c = (char *)o->x28;
        { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
        POST(c, 0x100000, s1)
        *(int *)&s->arg = 0;
        s->sender = 3;
        s->flag = 1;
        }
        o->x34->x74 = *(float *)o->x34->x24->x310;
        fn_8013d894(o, 1);
    case 1:
        fn_80139788(o);
        break;
    case 2:
        if (IsBusy(o->x28)) {
            if (o->x2c->x320 < 36.0f) fn_80139e10(o, 3, o->b01);
            fn_8013d894(o, 1);
        }
        break;
    case 3:
        if (IsBusy(o->x28)) {
            Target *a = o->x2c;
            if (a->x320 <= 16.0f) {
                float d = WrapAngle((float)fn_802d1ea0(a->x14 - o->x30->x54, a->x1c - o->x30->x5c) - o->x3c->x50, 6.2831855f);
                if (d < 0.0f) fn_8013e3b4(o, 0, 3.1415927f + d);
                else fn_8013e3b4(o, 1, 3.1415927f - d);
                o->xb4 = 1.5f;
                o->x8c = o->x90 * fn_80206100(&sda_m6630);
                fn_8013d894(o, 4);
            } else {
                fn_80136414(o->x34, &o->x30->x54, &o->x30->x54, 0);
                o->x34->x70 = 0.75f * o->xb8;
                o->x34->x68 = 2.0f;
                o->x74 = 0.0f;
                o->b20 = 1;
            }
        }
        break;
    case 4:
        c = (char *)o->x28;
        if (IsBusy(o->x28)) {
            { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
            r_ = (struct Ring *)(c + 8);
            RING_POSTL(((char *)r_ - 8), 0x40000, MSG, s, s2)
            *(u8 *)s = 0;
            *(u8 *)&s->sender = 1;
            s->flag = 1;
            }
            o->xac = 0.0f;
            fn_8013d894(o, 1);
        }
        break;
    case 6:
        o->x34->x74 = 2.0f;
        c = (char *)o->x28;
        { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
        POST(c, 0x100000, s3)
        *(int *)&s->arg = 1;
        s->sender = 3;
        s->flag = 1;
        }
        fn_8013d894(o, 7);
    case 7: {
        if (!o->c80) {
            o->x98 = *o->xb0->get();
            SetGoal(o->x34, &o->x98);
            o->c80 = 1;
            o->c40 = 0;
        }
        if (o->x34->Stopped()) {
            if (o->x34->Near(&o->x98, 0.1f)) fn_8013d894(o, 5);
            else if (!o->x34->b10) o->x34->b02 = 1;
        } else {
            o->x98 = *o->xb0->get();
            fn_8013d894(o, 5);
        }
        break;
    }
    case 5:
        if (o->xb0) fn_8013d990(o);
        else fn_8013d894(o, 0);
        break;
    case 9:
        c = (char *)o->x28;
        { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
        POST(c, 0x100000, s4)
        *(int *)&s->arg = 0;
        s->sender = 1;
        s->flag = 1;
        }
        o->xac = 1.0f;
        fn_8013d894(o, 8);
    case 8:
        if (o->xac > 0.0f) {
            o->xac = o->xac - o->x28->x118;
            if (o->xac < 0.0f) {
                o->xac = 0.0f;
                fn_8013d894(o, 6);
            }
        }
        if (o->x3c->b30c) {
            o->xac = 0.0f;
            fn_8013d894(o, 6);
        }
        if (o->xb0) fn_8013d990(o);
        else fn_8013d894(o, 0);
        break;
    }
}
