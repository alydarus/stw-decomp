/* PauseMenus_Close @ 800d8450  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   Xbox 0x193d4c..b2 reloads the HUD for its two sound groups. GC 0x800d86c4/8710 loads the receivers for
   handles at +0x1c2c/+0x1c30 and +0x1c40. GC 0x800d86a4 selects vtable+0x10 (Xbox 0x193d36 uses +8).
   The panel reset writes through +0x151 (0x800cf83c); the sound manager uses its bank count at +8 and banks at +0xc. */
typedef float f32;
typedef unsigned char u8;
struct Tint { u8 pad0[0x20]; u8 r, g, b, a; };
struct Effect { virtual void e0(); virtual void e1(); virtual void stop(); };
struct Slot { Effect *fx; };
struct Count { int total, left; };
struct Scene { u8 pad0[0x98]; Count *lights; };
struct TextPair { u8 pad0[0xc]; int text_a, text_b; void release_all(); };
struct BannerText { int text; void release_all(); };
struct Hud { u8 pad0[0x1ac8]; u8 panel[0x152]; u8 p1c1a[0x1c20 - 0x1c1a]; TextPair text_pair; u8 pad1c34[0x1c40 - 0x1c34]; BannerText banner_text; };
extern "C" {
extern Tint D_803a7ed0;
extern Scene D_80365d8c;
extern Hud *sda_m7504;
extern u8 sda_m6dbb;
extern f32 sda_m6cf0, sda_m6cec, sda_m6ce8;
struct SoundBanks { char p0[8]; unsigned count; void *banks[4]; };
extern SoundBanks D_80361bf8;
void SoundMixer_SetVolume(int, f32);
f32 SoundMixer_GetVolume(int);
void Messages_EndPause(void *);
void TextManager_RemoveText(SoundBanks *, int, int);
}
static inline void release(int *h) {
    if (*h != -1) {
        TextManager_RemoveText(&D_80361bf8, *h, 0);
        *h = -1;
    }
}
inline void TextPair::release_all() {
    release(&text_a);
    release(&text_b);
}
inline void BannerText::release_all() {
    release(&text);
}
extern "C" void PauseMenus_Close(Slot *s) {
    if (s->fx == 0) return;
    if (sda_m6dbb) {
        SoundMixer_SetVolume(4, D_803a7ed0.a / 255.0f);
        SoundMixer_SetVolume(1, SoundMixer_GetVolume(4));
        SoundMixer_SetVolume(2, SoundMixer_GetVolume(4));
        SoundMixer_SetVolume(3, SoundMixer_GetVolume(4));
        sda_m6cf0 = D_803a7ed0.g / 255.0f;
        sda_m6cec = D_803a7ed0.b / 255.0f;
        sda_m6ce8 = D_803a7ed0.r / 255.0f;
    } else {
        SoundMixer_SetVolume(4, D_803a7ed0.a / 255.0f);
        SoundMixer_SetVolume(1, D_803a7ed0.g / 255.0f);
        SoundMixer_SetVolume(2, D_803a7ed0.b / 255.0f);
        SoundMixer_SetVolume(3, D_803a7ed0.r / 255.0f);
        sda_m6cf0 = D_803a7ed0.g / 255.0f;
        sda_m6cec = D_803a7ed0.b / 255.0f;
        sda_m6ce8 = D_803a7ed0.r / 255.0f;
    }
    Count *c = D_80365d8c.lights;
    if (c->left > -1) c->left = c->left - 1;
    s->fx->stop();
    s->fx = 0;
    Messages_EndPause(sda_m7504->panel);
    sda_m7504->text_pair.release_all();
    sda_m7504->banner_text.release_all();
}
