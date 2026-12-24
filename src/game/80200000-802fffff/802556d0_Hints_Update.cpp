/* 802556d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
class Tr {
public:
    virtual void d0();
    virtual u8 ok();
    virtual void start();
    virtual void stop();
    char p4[0x10 - 4];
    int x10;
    char p14[0x1c - 0x14];
    u8 x1c;
};
/* only the virtual functions of an entity; its members are in the shared header */
struct EntityCalls {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual u8 done();
};
struct E20 { char p[0x20]; };
struct O {
    char p0[0xc8]; Tr **xc8; u32 xcc; Tr *xd0; f32 xd4; f32 xd8; f32 xdc; f32 xe0; f32 xe4; char pe8[8];
    u16 xf0; u8 xf2; u8 xf3; u8 xf4; u8 xf5; u8 xf6;
    char pf7[0x738 - 0xf7]; E20 *x738; u32 x73c; char p740[2]; u16 x742; char p744[0x752 - 0x744];
    Bits8 f752; Bits8 f753; char p754[0x774 - 0x754]; u16 x774;
};
struct Sm { char p[0x28]; void *x28; };
struct PS { int *x0; int x4; };
struct G8d { char p[0x20]; PS *x20; };
struct Pad { Bits8 f0; char p1[0xb]; };
struct G7ed { char p[0x29]; u8 x29; };
struct G3c8 { char p[0x7c]; int x7c; };
struct G330 { char p[0x3ed4]; u32 x3ed4; };
struct G434 { f32 x0; f32 x4; f32 x8; };
struct S68 { u8 a; u8 b; };
extern "C" {
extern Sm *sda_m7500;
extern Character *sda_m7708;
extern void *sda_m7504;
extern int sda_m7010;
extern S68 sda_m7068;
extern G7ed D_803a7ed0;
extern G3c8 D_8038d3c8;
extern G330 D_8035b330;
extern u32 D_804575a0[];
extern G8d D_80365d8c;
extern Pad D_80385940[];
extern Pad D_80385970[];
extern u32 D_80449338[];
extern G434 D_80360434;
extern char D_8038d9e0[];
extern char D_8030c6c0[];
void MenuScrollBox_Clear(void *);
void MenuScrollBox_AddItem(void *, E20 *);
void Hints_CountPlayerMoves(O *);
u8 Hints_GetEnemySituation(O *);
void Character_ClearVipMode(Character *, int);
void Character_SetVipMode(Character *);
void SceneLighting_HideLetterbox(void *);
void SceneLighting_ShowLetterbox(void *);
void Display_Show(void *);
void Hide__7DisplayFv(void *);
void SoundStreams_Stop(int);
void SoundSystem_PlayStream2D(int);
Entity *EntityManager_find_by_name(void *, const char *, int);
void EntityManager_trigger(void *, u16, void *);
}
static inline void quit(O *o) {
    if (o->xd0) {
        Character_ClearVipMode(sda_m7708, 0);
        SceneLighting_HideLetterbox(D_8038d9e0);
        Display_Show(sda_m7504);
        o->xd0->stop();
        o->xdc = 0.0f;
        o->xf0 = 0;
        o->xd0 = 0;
        sda_m7068.b = 0;
    }
}
static inline u8 any4() {
    PS *s = D_80365d8c.x20;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->x0;
        if ((!D_80385940[i].f0.b7 && D_80385970[i].f0.b7) || (!D_80385940[i].f0.b6 && D_80385970[i].f0.b6) ||
            (!D_80385940[i].f0.b5 && D_80385970[i].f0.b5) || (!D_80385940[i].f0.b4 && D_80385970[i].f0.b4))
            r = 1;
        return r;
    }
    return 0;
    {
    }
}
static inline u8 pr7() {
    PS *s = D_80365d8c.x20;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->x0;
        if (D_80385970[i].f0.b7 && !D_80385940[i].f0.b7) r = 1;
        return r;
    }
    return 0;
    {
    }
}
static inline u8 pr6() {
    PS *s = D_80365d8c.x20;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->x0;
        if (D_80385970[i].f0.b6 && !D_80385940[i].f0.b6) r = 1;
        return r;
    }
    return 0;
    {
    }
}
static inline u8 pr5() {
    PS *s = D_80365d8c.x20;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->x0;
        if (D_80385970[i].f0.b5 && !D_80385940[i].f0.b5) r = 1;
        return r;
    }
    return 0;
    {
    }
}
extern "C" void Hints_Update(O *o) {
    u8 i;
    Tr *best;
    if (sda_m7500) {
        MenuScrollBox_Clear(sda_m7500->x28);
        for (i = 0; i < o->x73c; i++) MenuScrollBox_AddItem(sda_m7500->x28, &o->x738[i]);
    }
    if (o->xcc == 0) return;
    Hints_CountPlayerMoves(o);
    o->xf2 = Hints_GetEnemySituation(o);
    if (!D_803a7ed0.x29) return;
    if (sda_m7010 == 4) return;
    {
        u8 busy = 0;
        if (D_8038d3c8.x7c != 0 && D_8038d3c8.x7c != 6) busy = 1;
        if (busy) return;
    }
    if (D_8035b330.x3ed4 != 0) return;
    if (sda_m7708->flags23a.b1) {
        if (o->xf4) return;
        if (o->xd0) quit(o);
        if (o->f753.b1) o->x774++;
        o->xf4 = 1;
        return;
    }
    if (sda_m7068.a) {
        if (o->xd0) {
            quit(o);
            Hide__7DisplayFv(sda_m7504);
        }
        return;
    }
    if (D_804575a0[0] != 0) {
        if (o->xf6) {
            o->xd0->start();
            o->xf6 = 0;
        }
        o->xe4 = 0.0f;
        return;
    }
    best = 0;
    if (o->xd0 && !o->xf6 && o->xdc > 1.0f) {
        f32 lim;
        o->xf0 += any4();
        o->xf0 += pr7();
        o->xf0 += pr6();
        o->xf0 += pr5();
        if (o->xf3) o->xf0 = 0;
        lim = 15.0f;
        if (o->xd0->x10 == 0x22) lim = 0.0f;
        if (o->xf0 >= 2 || o->xdc > lim) {
            SoundStreams_Stop(2);
            SoundSystem_PlayStream2D(0x7f);
            o->xf5 = 0;
            quit(o);
        }
    } else if (!o->xd0) {
        for (i = 0; i < o->xcc; i++) {
            Tr *t = o->xc8[i];
            if (t->x1c != 1 && t->ok()) best = o->xc8[i];
        }
    }
    if (best && o->xe4 >= 2.0f) {
        f32 lim = 45.0f;
        int ty;
        u8 sp;
        if (D_80449338[0] >= 3 && D_80449338[1] >= 3 && D_80449338[5] >= 3 && D_80449338[6] >= 3) lim = 90.0f;
        ty = best->x10;
        sp = 0;
        if (ty == 0x22) sp = 1;
        if (ty == 0x15) sp = 1;
        if (ty == 0x19) sp = 1;
        if (ty == 0x1a) sp = 1;
        if (ty == 0x1c) sp = 1;
        if (ty == 0x1f) sp = 1;
        if (ty == 0x1e) sp = 1;
        if (ty == 0x25) sp = 1;
        if (ty == 7) lim = 22.5f;
        if (ty == 8) lim = 22.5f;
        if (sp || o->xd4 > lim) {
            if (ty == 0x22 && !o->xf6) {
                Entity *s = EntityManager_find_by_name(&D_8035b330, D_8030c6c0 + 0x1fc, 1);
                if (s && !((EntityCalls *)s)->done()) EntityManager_trigger(&D_8035b330, s->uid, 0);
                o->xd0 = best;
                o->xf6 = 1;
            } else {
                Character_SetVipMode(sda_m7708);
                SceneLighting_ShowLetterbox(D_8038d9e0);
                Hide__7DisplayFv(sda_m7504);
                o->xd0 = best;
                o->xd0->start();
                o->xdc = 0.0f;
                o->xf0 = 0;
                sda_m7068.b = 1;
                o->xf6 = 0;
            }
            if (!sp) o->xd4 = 0.0f;
            else o->xd4 = 22.5f;
        }
    }
    o->xd8 += D_80360434.x4;
    o->xd4 += D_80360434.x4;
    o->xdc += D_80360434.x4;
    o->xe4 += D_80360434.x4;
    if (o->f753.b1) o->xe0 += D_80360434.x4;
    if (o->f752.b0) o->x742 = 0;
    o->f752.b0 = 0;
    o->f752.b1 = 0;
    o->f752.b2 = 0;
    o->f752.b4 = 0;
    o->f752.b5 = 0;
    o->f752.b6 = 0;
    o->f752.b7 = 0;
    o->f753.b0 = 0;
}
