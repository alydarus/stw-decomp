/* Profiler_DrawSyncCallback @ 80088f28  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no casts on the code). Marker handler: calls the hook at
   r13-0x7398 when set; code 0xb00b raises the byte flag at r13-0x78f2; codes 0xdd00..0xddff store the time since
   the base tick (OSGetTick() - r13-0x73a8) into every tick slot from the current count up to code - 0xdd00 and
   make the count one past it. 80088fec registers this u16 GX token callback and saves its predecessor. The interrupt handler forwards the halfword in r3. The tick table starts 0x100 bytes into D_80385334
   (stw 0x100(r4) at 80088fc8).
   80088cb4 caps the producer count at 64; 80088d50..58 sends 0xdd00 + count. The other GXSetDrawSync caller sends 0xfeeb. The next bank starts at D_80385334+0x200 (80088e18). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Marks { int x0; u32 count; int x8; };
struct Times { char p0[0x100]; u32 tick[64]; };
extern "C" {
extern void (*sda_m7398)(u16);
extern u8 sda_m78f2;
extern u32 sda_m73a8;
extern Marks D_80385328;
extern Times D_80385334;
u32 OSGetTick(void);
void Profiler_DrawSyncCallback(u16 code);
}
void Profiler_DrawSyncCallback(u16 code)
{
    if (sda_m7398) {
        sda_m7398(code);
    }
    if (code == 0xb00b) {
        sda_m78f2 = 1;
        return;
    }
    if (code < 0xdd00 || code > 0xddff) {
        return;
    }
    u32 i;
    u32 t = OSGetTick() - sda_m73a8;
    u16 last = code - 0xdd00;
    for (i = D_80385328.count; i <= last; i++) {
        D_80385334.tick[i] = t;
    }
    D_80385328.count = last + 1;
}
