/* Display_Update @ 800bd2f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Display update: unless skipped, ticks three sub-systems; if active, either runs the per-frame
   update chain (step_all) or, while fading in (fade < 1, +0.05 per frame, clamped), first resets the 16 colour
   alphas of every part to 0x80 and runs three extra updates, then scales those alphas by the fade.
   Evidence: the step_all call chain appears twice in the DOL with the same order and arguments; the alpha address
   is model + first*4 + j*4 with 0x143 folded into the store displacement, the Arr<T,N>::operator[] shape
   (a plain C4 array gives addi 0x140/addi 3/stbx, 168 words). The scaled alpha is written as one
   expression (a C4 * local for the row gives 9 REG). Constants checked: 1.0, 0.05 and the u32 0x4330 double.
   80078a90 clears first. 80220adc builds the 0x198-byte sprite; the next array starts at +0x180. Xbox 197e49..63 writes 16 alphas from first. */
#include "include/shared/character.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct C4 { u8 r, g, b, a; };
template <class T, int N> struct Arr {
    T d[N];
    T &operator[](u32 i) { return d[i]; }
};
struct Model { char p0[0x140]; Arr<C4, 16> col; };
struct Part {
    Model *model;
    char p4[2];
    u16 first;
    C4 *colours() { return &model->col[first]; }
};
struct Banner { void *text; f32 age; u8 shown; u8 pad9[3]; int handle; };
struct Unit { u8 raw[4]; };
struct Display {
    u8 gap0[0xd0];
    Unit mixer;
    u8 gap1[0x20];
    Unit lights;
    u8 gap2[0xc];
    Unit shadows;
    u8 gap3[0x54];
    Unit camera;
    u8 gap4[0x28];
    Unit hud;
    u8 gap5[0x38];
    Unit menu;
    u8 gap6[0x30];
    Unit actors;
    u8 gap7[0xaa4];
    Unit fx;
    u8 gap8[0x30];
    Unit world;
    u8 gap9[0xdf0];
    Unit audio;
    u8 gap10[0x154];
    Unit stream;
    u8 gap11[0x10];
    Banner input;
    Unit props;
    u8 gap13[0xc];
    Part *parts;
    u32 part_count;
    u8 active;
    u8 tail[3];
    f32 fade;
};

extern "C" {
extern Character *sda_m7708;
void Update__7RollersFv(Unit *);
void TextPair_Update(Unit *);
void Banner_Update(Banner *);
void Hide__8TextListFv(Unit *);
void Hide__5ScoreFv(Display *);
void Hide__10RoundTimerFv(Unit *);
void Update__5RadarFv(Unit *);
void LifeBar_Update(Unit *, int);
u8 PlayerProgress_HasAnyPowerAttack(void *);
void PowerBars_Update(Unit *, int);
void Update__10PowerGaugeFUi(Unit *, int);
void HealthBars_Update(Unit *);
void ScoreDisplay_Update(Display *);
void HitDirections_Update(Unit *);
void Crosshair_Update(Unit *);
void RoundTimer_Update(Unit *);
void Update__9RingTimerFv(Unit *);
void StopwatchDisplay_Update(Unit *);
void Display_Update(Display *s, int a, int b, int c, u8 skip);
}

static inline void step_all(Display *s, int a, int b, int c)
{
    Update__5RadarFv(&s->actors);
    LifeBar_Update(&s->camera, a);
    if (PlayerProgress_HasAnyPowerAttack(((void *)sda_m7708->progress)))
        PowerBars_Update(&s->hud, b);
    Update__10PowerGaugeFUi(&s->menu, c);
    HealthBars_Update(&s->world);
    ScoreDisplay_Update(s);
    HitDirections_Update(&s->shadows);
    Crosshair_Update(&s->lights);
    RoundTimer_Update(&s->props);
    Update__9RingTimerFv(&s->mixer);
    StopwatchDisplay_Update(&s->fx);
}

void Display_Update(Display *s, int a, int b, int c, u8 skip)
{
    if (skip)
        return;
    Update__7RollersFv(&s->audio);
    TextPair_Update(&s->stream);
    Banner_Update(&s->input);
    if (!s->active)
        return;
    if (s->fade < 1.0f) {
        s->fade += 0.05f;
        if (s->fade >= 1.0f)
            s->fade = 1.0f;
        for (u8 i = 0; i < s->part_count; i++)
            for (u8 j = 0; j < 16; j++)
                s->parts[i].colours()[j].a = 0x80;
        Hide__8TextListFv(&s->world);
        Hide__5ScoreFv(s);
        Hide__10RoundTimerFv(&s->props);
        step_all(s, a, b, c);
        if (s->fade < 1.0f) {
            for (u8 i = 0; i < s->part_count; i++)
                for (u8 j = 0; j < 16; j++)
                    s->parts[i].colours()[j].a = s->fade * s->parts[i].colours()[j].a;
        }
    } else {
        step_all(s, a, b, c);
    }
}
