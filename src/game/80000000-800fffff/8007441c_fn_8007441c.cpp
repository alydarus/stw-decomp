/* fn_8007441c @ 8007441c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The call at 800745b8 uses the first font at +0xc. Its callee 800776e8 iterates all 72 handles.
   80074534..54 copies the eye. 80074558..60 reloads z/y/x, and 80074564..6c adds the float at 8047b270.
   ORIGINAL READS UNSET VALUES: 80074570 stores f31 into target.w with no assignment to f31 in this function.
   8005c798..a4 sets the list tail to the address of the empty head at +0x4c4. FUN_800e80c8 writes four single bytes.
   Xbox 0010e4f0/50e/51c/527 sets the eye, constructs a three-component offset, adds it and sets the target. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct Player {
    char p0[0x14];
    V4 pos;
};

struct Camera {
    char p0[0x1c];
    V4 eye;
    V4 target;
    void set_eye(const V4 &v) { eye = v; }
};

struct Players {
    char p0[8];
    Player *main;
    char p0c[0x4c4 - 0xc];
    Player *x4c4;
    Player **x4c8;
};

struct Sys; /* subsystem singletons: only their addresses are passed here */

extern "C" {
extern Sys D_8035b330;
extern char D_80365d8c[];
extern u32 D_8038ca98[];
extern Sys D_803a8674;
extern Sys D_8038d280;
extern Sys D_803c76ec;
extern char D_803d6c24[];
extern Sys D_80455eec;
extern Players D_80358f58;
extern Sys D_803c8678;
extern Camera D_803849c8;
extern Sys D_803a871c;
extern Sys D_803a3028;
extern struct { char p0[0xc]; void *font; } D_80361bf8;
extern Sys D_80448bc0;
extern Sys D_803d5988;
extern Sys D_8038d9e0;
extern Sys D_8038d3c8;
extern Sys D_803a64dc;
struct ModeBytes { u8 bytes[4]; };
extern ModeBytes sda_m7068;
extern void *sda_m7538, *sda_m7504, *sda_m7500, *sda_m6a54, *sda_m69c0; /* small-data pointers, by address */
void fn_80069df0(Sys *, u8);
void FUN_80079444(void *);
void FUN_80079448(void *);
void FUN_801aecb4(void);
void FUN_801efbec(void);
void adj_matrix(u32 *);
void fn_800ab460(u32 *);
void for_each_32(Sys *);
void clear_cells(void *);
void FUN_800da3e8(Sys *);
void FUN_8006a1b4(Sys *);
void FUN_801b9844(Sys *);
void fn_802001dc(void *);
void FUN_8028bbcc(Sys *);
void fn_8005c690(Players *);
void fn_801bcf2c(Sys *);
void ctor_two_subs_b(void *);
void fn_80194844(void *);
void each_flag_copy(Sys *);
void fn_80146f80(Sys *);
void FUN_800e80c8(ModeBytes *);
void fn_800d8450(void *);
void FUN_800e86e8(Sys *);
void Font_RemoveAllTexts(void *);
void FUN_80255260(Sys *);
void FUN_801f7000(Sys *);
void FUN_800bde68(void *);
void fn_800df364(Sys *);
void fn_8015ac98(void);
void fn_800daf24(Sys *);
void fn_80069bd4(Sys *);
void FUN_800dc340(Sys *);
void fn_800ec0d4(Sys *);
void fn800eab4c(Sys *);
void fn_80081f48(void);
f32 FUN_8007d20c(void *, int);
}

extern "C" void fn_8007441c(void) {
    fn_80069df0(&D_8035b330, 0);
    FUN_80079444(D_80365d8c + 0x20);
    FUN_80079448(D_80365d8c + 0x98);
    FUN_801aecb4();
    FUN_801efbec();
    adj_matrix(D_8038ca98);
    fn_800ab460(D_8038ca98);
    for_each_32(&D_803a8674);
    clear_cells(sda_m7538);
    FUN_800da3e8(&D_8038d280);
    FUN_8006a1b4(&D_8035b330);
    FUN_801b9844(&D_803c76ec);
    fn_802001dc(D_803d6c24);
    fn_802001dc(D_803d6c24 + 0x750);
    fn_802001dc(D_803d6c24 + 0xea0);
    FUN_8028bbcc(&D_80455eec);
    fn_8005c690(&D_80358f58);
    fn_801bcf2c(&D_803c8678);
    ctor_two_subs_b(sda_m69c0);
    fn_80194844(sda_m6a54);
    Player *p = D_80358f58.main;
    D_803849c8.set_eye(p->pos);
    f32 one = 1.0f;
    D_803849c8.target = V4(p->pos.x + one, p->pos.y + one, p->pos.z + one);
    each_flag_copy(&D_8035b330);
    fn_80146f80(&D_803a871c);
    FUN_800e80c8(&sda_m7068);
    fn_800d8450(sda_m7500);
    FUN_800e86e8(&D_803a3028);
    Font_RemoveAllTexts(D_80361bf8.font);
    FUN_80255260(&D_80448bc0);
    FUN_801f7000(&D_803d5988);
    FUN_800bde68(sda_m7504);
    fn_800df364(&D_8038d9e0);
    fn_8015ac98();
    fn_800daf24(&D_8038d3c8);
    fn_80069bd4(&D_8035b330);
    FUN_800dc340(&D_8038d3c8);
    fn_800ec0d4(&D_803a64dc);
    fn800eab4c(&D_803a64dc);
    fn_80081f48();
    FUN_8007d20c(D_80365d8c, 1);
}
