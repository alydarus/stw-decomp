/* fn_80215300 @ 80215300  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra; from the DOL)
   AI-generated. Per-frame update of a fading object (state at 0x14, level 0..100 at 0x18, rate 300 per unit dt):
   1 raises the level and goes to 2 when fn_802158c4 says done; 2 lowers it and returns 0 at zero; 3 raises it and,
   at 100, goes to 4 when fn_802157e0 says done; 4 lowers it and at zero uses the object's position at 0x40
   (SpriteEffectsManager_StartDust_80197438, then SpriteEffectsManager_StartImpact_80197c34 twice), calls fn_80281a38 on the system at r13-0x69c0 + 0x178, fn_80215534, and
   goes to 5; 5 returns 0 once fn_80215548 reports done. Then it applies the colour from fn_80215c90 through
   fn_802159dc, runs fn_802163ec / fn_802165a0 with dt and returns 1.
   Rewrite of the old register transcription without its optimisation pragmas (same behaviour).
   Constants checked in the DOL .sdata2: 0.0 (r2-0x3f80), 300.0 (r2-0x3f84), 100.0 (r2-0x3f88).
   `if (f->level)`: the test in state 2 compares the level first (fcmpu level, 0.0 at 802153a4); a written
     `!= 0.0f` puts the constant first.
   Grey call, by-value copy: the V4 returned at 8(r1) is copied float by float to 0x18(r1) and that copy is
     passed (802154c8..802154f4), i.e. fn_802159dc takes the V4 by value from a copied temporary.
   802154b0 forwards dt in f1 to 80215578.  802157e8/802158d0 consume dt and 8021580c/802158f0 test the low byte of r4. 80281a84 reads position.w through the address from 8021548c. */
typedef float f32;
typedef unsigned char u8;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct Fader { char p0[0x14]; int state; f32 level; char p1c[0x40 - 0x1c]; V4 x40; };
extern "C" {
extern char *sda13_m69c0;
extern void *sda13_m6a54;
void SpriteEffectsManager_StartDust_80197438(void *, void *);
void SpriteEffectsManager_StartImpact_80197c34(void *, void *);
int FUN_80281a38(void *, const V4 *, int, u8);
void fn_80215534(Fader *);
u8 fn_80215548(Fader *, f32);
u8 fn_802157e0(Fader *, f32, u8);
u8 fn_802158c4(Fader *, f32, u8);
V4 fn_80215c90(Fader *);
void fn_802159dc(Fader *, V4);
void fn_802163ec(Fader *, f32);
void fn_802165a0(Fader *, f32);
u8 fn_80215300(Fader *f, u8 arg, f32 dt);
}
static inline void raise(Fader *f, f32 dt)
{
    if (f->level < 100.0f) {
        f->level = 300.0f * dt + f->level;
        if (f->level > 100.0f)
            f->level = 100.0f;
    }
}
u8 fn_80215300(Fader *f, u8 arg, f32 dt)
{
    switch (f->state) {
    case 1:
        raise(f, dt);
        if (!fn_802158c4(f, dt, arg))
            f->state = 2;
        break;
    case 2:
        if (f->level)
            f->level = f->level - 300.0f * dt;
        if (f->level <= 0.0f) {
            f->level = 0.0f;
            return 0;
        }
        break;
    case 3:
        raise(f, dt);
        if (f->level == 100.0f && !fn_802157e0(f, dt, arg))
            f->state = 4;
        break;
    case 4:
        f->level = f->level - 300.0f * dt;
        if (f->level <= 0.0f) {
            f->level = 0.0f;
            int i;
            char *sys = sda13_m69c0;
            SpriteEffectsManager_StartDust_80197438(sda13_m6a54, &f->x40);
            for (i = 0; i < 2; i++)
                SpriteEffectsManager_StartImpact_80197c34(sda13_m6a54, &f->x40);
            FUN_80281a38(sys + 0x178, &f->x40, 2, 1);
            fn_80215534(f);
            f->state = 5;
        }
        break;
    case 5:
        if (!fn_80215548(f, dt))
            return 0;
        break;
    }
    fn_802159dc(f, V4(fn_80215c90(f)));
    fn_802163ec(f, dt);
    fn_802165a0(f, dt);
    return 1;
}
