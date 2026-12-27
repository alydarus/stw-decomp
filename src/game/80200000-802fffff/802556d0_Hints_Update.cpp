/* 802556d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_Update */
//CPP
#include "match/hints.h"
/* the virtual functions of a tip */
class TipCalls {
public:
    virtual void dtor();
    virtual u8 CanShow();
    virtual void Show();
    virtual void Close();
};
/* only the virtual functions of an entity; its members are in the shared header */
struct EntityCalls {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual u8 done();
};
struct Sm { char p[0x28]; void *list; };
struct PadUser { int *pad; int x4; };
struct G8d { char p[0x20]; PadUser *user; };
struct Pad { Bits8 f0; char p1[0xb]; };
struct G7ed { char p[0x29]; u8 x29; };
struct G3c8 { char p[0x7c]; int x7c; };
struct G330 { char p[0x3ed4]; u32 x3ed4; };
struct G434 { f32 x0; f32 x4; f32 x8; };
struct GamePause { u8 paused; u8 x1; };    /* 800e80c8; x1 stops the game as well: a tip sets it here */
extern "C" {
extern Sm *sda_m7500;
extern Character *sda_m7708;
extern void *sda_m7504;
int sda_m7010;
extern GamePause sda_m7068;
extern G7ed D_803a7ed0;
extern G3c8 D_8038d3c8;
extern G330 D_8035b330;
extern void *D_804575a0[];
extern G8d D_80365d8c;
extern Pad D_80385940[];
extern Pad D_80385970[];
extern u32 D_80449338[];
extern G434 D_80360434;
extern char D_8038d9e0[];
/* texts of the shared header; they open the strings of this unit at 0x8030c6c0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[13] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "_MM_end_of_tutorial_shrine_camera", "GC_HW2_Release_Prefix.h",
};
void MenuScrollBox_Clear(void *);
void MenuScrollBox_AddItem(void *, CommandLine *);
void Hints_CountPlayerMoves(Hints *);
u8 Hints_GetEnemySituation(Hints *);
void Character_ClearVipMode(Character *, int);
void Character_SetVipMode(Character *);
void SceneLighting_HideLetterbox(void *);
void SceneLighting_ShowLetterbox(void *);
void Display_Show(void *);
void Hide__7DisplayFv(void *);
void SoundStreams_Stop(int);
void SoundSystem_PlayStream2D(int);
Entity *EntityManager_find_by_name(void *, const char *, int);
void EntityManager_trigger(void *, int, void *);
}
static inline void quit(Hints *o) {
    if (o->current) {
        Character_ClearVipMode(sda_m7708, 0);
        SceneLighting_HideLetterbox(D_8038d9e0);
        Display_Show(sda_m7504);
        ((TipCalls *)o->current)->Close();
        o->shown_time = 0.0f;
        o->presses = 0;
        o->current = 0;
        sda_m7068.x1 = 0;
    }
}
static inline u8 any4() {
    PadUser *s = D_80365d8c.user;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->pad;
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
    PadUser *s = D_80365d8c.user;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->pad;
        if (D_80385970[i].f0.b7 && !D_80385940[i].f0.b7) r = 1;
        return r;
    }
    return 0;
    {
    }
}
static inline u8 pr6() {
    PadUser *s = D_80365d8c.user;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->pad;
        if (D_80385970[i].f0.b6 && !D_80385940[i].f0.b6) r = 1;
        return r;
    }
    return 0;
    {
    }
}
static inline u8 pr5() {
    PadUser *s = D_80365d8c.user;
    if (s->x4 >= 0)
    {
        u8 r = 0;
        int i = *s->pad;
        if (D_80385970[i].f0.b5 && !D_80385940[i].f0.b5) r = 1;
        return r;
    }
    return 0;
    {
    }
}
extern "C" void Hints_Update(Hints *o) {
    u8 i;
    Tip *best;
    if (sda_m7500) {
        MenuScrollBox_Clear(sda_m7500->list);
        for (i = 0; i < o->command_count; i++) MenuScrollBox_AddItem(sda_m7500->list, &o->commands[i]);
    }
    if (o->tip_count == 0) return;
    Hints_CountPlayerMoves(o);
    o->situation = Hints_GetEnemySituation(o);
    if (!D_803a7ed0.x29) return;
    if (sda_m7010 == 4) return;
    {
        u8 busy = 0;
        if (D_8038d3c8.x7c != 0 && D_8038d3c8.x7c != 6) busy = 1;
        if (busy) return;
    }
    if (D_8035b330.x3ed4 != 0) return;
    if (sda_m7708->flags23a.b1) {
        if (o->death_counted) return;
        if (o->current) quit(o);
        if (o->flags753.b1) o->boss_deaths++;
        o->death_counted = 1;
        return;
    }
    if (sda_m7068.paused) {
        if (o->current) {
            quit(o);
            Hide__7DisplayFv(sda_m7504);
        }
        return;
    }
    if (D_804575a0[0] != 0) {
        if (o->start_waits) {
            ((TipCalls *)o->current)->Show();
            o->start_waits = 0;
        }
        o->since_pause = 0.0f;
        return;
    }
    best = 0;
    if (o->current && !o->start_waits && o->shown_time > 1.0f) {
        f32 lim;
        o->presses += any4();
        o->presses += pr7();
        o->presses += pr6();
        o->presses += pr5();
        if (o->xf3) o->presses = 0;
        lim = 15.0f;
        if (o->current->number == 0x22) lim = 0.0f;
        if (o->presses >= 2 || o->shown_time > lim) {
            SoundStreams_Stop(2);
            SoundSystem_PlayStream2D(0x7f);
            o->xf5 = 0;
            quit(o);
        }
    } else if (!o->current) {
        for (i = 0; i < o->tip_count; i++) {
            Tip *t = o->tips[i];
            if (t->shown != 1 && ((TipCalls *)t)->CanShow()) best = o->tips[i];
        }
    }
    if (best && o->since_pause >= 2.0f) {
        f32 lim = 45.0f;
        int ty;
        u8 sp;
        if (D_80449338[0] >= 3 && D_80449338[1] >= 3 && D_80449338[5] >= 3 && D_80449338[6] >= 3) lim = 90.0f;
        ty = best->number;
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
        if (sp || o->since_last > lim) {
            if (ty == 0x22 && !o->start_waits) {
                Entity *s = EntityManager_find_by_name(&D_8035b330, "_MM_tutorial_shrine", 1);
                if (s && !((EntityCalls *)s)->done()) EntityManager_trigger(&D_8035b330, s->uid, 0);
                o->current = best;
                o->start_waits = 1;
            } else {
                Character_SetVipMode(sda_m7708);
                SceneLighting_ShowLetterbox(D_8038d9e0);
                Hide__7DisplayFv(sda_m7504);
                o->current = best;
                ((TipCalls *)o->current)->Show();
                o->shown_time = 0.0f;
                o->presses = 0;
                sda_m7068.x1 = 1;
                o->start_waits = 0;
            }
            if (!sp) o->since_last = 0.0f;
            else o->since_last = 22.5f;
        }
    }
    o->xd8 += D_80360434.x4;
    o->since_last += D_80360434.x4;
    o->shown_time += D_80360434.x4;
    o->since_pause += D_80360434.x4;
    if (o->flags753.b1) o->fight_time += D_80360434.x4;
    if (o->flags752.b0) o->hits_blocked_by_enemy = 0;
    o->flags752.b0 = 0;
    o->flags752.b1 = 0;
    o->flags752.b2 = 0;
    o->flags752.b4 = 0;
    o->flags752.b5 = 0;
    o->flags752.b6 = 0;
    o->flags752.b7 = 0;
    o->flags753.b0 = 0;
}
