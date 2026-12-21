/* EntityManager_load_pass_one @ 80067ad0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80067ad0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067368 logs "after entity loading pass one complete" right after this call. Field names from the texts passed with the tables here: "scripted
 * masters", "masters", "ladder handles", "pf linkers"; entity_types: allocated as "entity types" by 80067368. pickup_manager: 8017a848 belongs to
 * PickupManager (8017a17c). Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager.
 * set_control_id: see 80066724 (type 40 = ET_SET_CONTROL). fixed_lights, flaming_lights: the counts 80065c34 takes. */
#include "match/ctx.h"

// Entity loading, pass one and two of a level: walks the entity records of the level file and lets the creator of each
// record type build the entity (one function per type), fills in the common fields, then sizes the per-kind tables from
// the counters the creators left in ctx, turns entity numbers into pointers, and loads the models and animations of every
// character type that is used (0x55 types).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802edc2c */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444",
    "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY",
    "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
    "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
    "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *operatorName[10] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
};
static const char *keyText = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802eddee */
static const char *earlierText[14] = {
    "GC_HW2_Release_Prefix.h", "", "PARTICLES\\",
    ".minus", ".remove", "%d ",
    "\n", "ENTITIES\\TEST.ENT", "entity_manager.cpp",
    "entities", "entity types", "after entity loading pass one complete",
    "After initialising random character names", "after entity loading pass two complete",
};
struct Ent;
struct EntityManager;
struct Ctx;
extern "C" {
void fn_8006b7dc(void *, u32, const char *);
void fn_8006b834(void *);
void fn_8006b740(void *, u32, const char *);
Ent *fn_80269470(EntityManager *, Ctx *);
Ent *fn_80269478(EntityManager *, Ctx *);
Ent *fn_802695ac(EntityManager *, Ctx *);
Ent *fn_80269714(EntityManager *, Ctx *);
Ent *fn_80269780(EntityManager *, Ctx *);
Ent *fn_80269868(EntityManager *, Ctx *);
Ent *fn_80269904(EntityManager *, Ctx *);
Ent *fn_80269a2c(EntityManager *, Ctx *);
Ent *fn_80269acc(EntityManager *, Ctx *);
Ent *fn_80269b8c(EntityManager *, Ctx *);
Ent *fn_80269c4c(EntityManager *, Ctx *);
Ent *fn_80269db4(EntityManager *, Ctx *);
Ent *fn_80269e90(EntityManager *, Ctx *);
Ent *fn_80269f30(EntityManager *, Ctx *);
Ent *fn_8026a048(EntityManager *, Ctx *);
Ent *fn_8026a050(EntityManager *, Ctx *);
Ent *fn_8026a154(EntityManager *, Ctx *);
Ent *fn_8026a27c(EntityManager *, Ctx *);
Ent *fn_8026a310(EntityManager *, Ctx *);
Ent *fn_8026a3e8(EntityManager *, Ctx *);
Ent *fn_8026a618(EntityManager *, Ctx *);
Ent *fn_8026a6b0(EntityManager *, Ctx *);
Ent *fn_8026a78c(EntityManager *, Ctx *);
Ent *fn_8026a914(EntityManager *, Ctx *);
Ent *fn_8026a970(EntityManager *, Ctx *);
Ent *fn_8026aa48(EntityManager *, Ctx *);
Ent *fn_8026aab4(EntityManager *, Ctx *);
Ent *fn_8026ab34(EntityManager *, Ctx *);
Ent *fn_8026ad58(EntityManager *, Ctx *);
Ent *fn_8026aeb4(EntityManager *, Ctx *);
Ent *fn_8026af38(EntityManager *, Ctx *);
Ent *fn_8026b008(EntityManager *, Ctx *);
Ent *fn_8026b074(EntityManager *, Ctx *);
Ent *fn_8026b098(EntityManager *, Ctx *);
Ent *fn_8026b120(EntityManager *, Ctx *);
Ent *fn_8026b1ac(EntityManager *, Ctx *);
Ent *fn_8026b290(EntityManager *, Ctx *);
Ent *fn_8026b3d8(EntityManager *, Ctx *);
Ent *fn_8026b46c(EntityManager *, Ctx *);
Ent *fn_8026b4d8(EntityManager *, Ctx *);
Ent *fn_8026b570(EntityManager *, Ctx *);
Ent *fn_8026b5ec(EntityManager *, Ctx *);
Ent *fn_8026b77c(EntityManager *, Ctx *);
Ent *fn_8026b844(EntityManager *, Ctx *);
Ent *fn_8026b99c(EntityManager *, Ctx *);
Ent *fn_8026ba40(EntityManager *, Ctx *);
Ent *fn_8026bb88(EntityManager *, Ctx *);
Ent *fn_8026bcc0(EntityManager *, Ctx *);
Ent *fn_8026bcc8(EntityManager *, Ctx *);
Ent *fn_8026be80(EntityManager *, Ctx *);
Ent *fn_8026bf10(EntityManager *, Ctx *);
Ent *fn_8026bff0(EntityManager *, Ctx *);
Ent *fn_8026c08c(EntityManager *, Ctx *);
Ent *fn_8026c108(EntityManager *, Ctx *);
Ent *fn_8026c1a8(EntityManager *, Ctx *);
Ent *fn_8026c2e0(EntityManager *, Ctx *);
Ent *fn_8026c364(EntityManager *, Ctx *);
Ent *fn_8026c3f4(EntityManager *, Ctx *);
Ent *fn_8026c4d0(EntityManager *, Ctx *);
Ent *fn_8026c570(EntityManager *, Ctx *);
Ent *fn_8026c610(EntityManager *, Ctx *);
Ent *fn_8026c6d0(EntityManager *, Ctx *);
Ent *fn_8026c7cc(EntityManager *, Ctx *);
Ent *fn_8026c894(EntityManager *, Ctx *);
Ent *fn_8026ca68(EntityManager *, Ctx *);
Ent *fn_8026cafc(EntityManager *, Ctx *);
Ent *fn_8026cb98(EntityManager *, Ctx *);
Ent *fn_8026cd20(EntityManager *, Ctx *);
Ent *fn_8026cd90(EntityManager *, Ctx *);
Ent *fn_8026ce30(EntityManager *, Ctx *);
Ent *fn_8026ce94(EntityManager *, Ctx *);
Ent *fn_8026cf54(EntityManager *, Ctx *);
Ent *fn_8026cffc(EntityManager *, Ctx *);
Ent *fn_8026d004(EntityManager *, Ctx *);
Ent *fn_8026d174(EntityManager *, Ctx *);
Ent *fn_8026d22c(EntityManager *, Ctx *);
Ent *fn_8026d2cc(EntityManager *, Ctx *);
Ent *fn_8026d3cc(EntityManager *, Ctx *);
Ent *fn_8026d4bc(EntityManager *, Ctx *);
Ent *fn_8026d540(EntityManager *, Ctx *);
Ent *fn_8026d5e8(EntityManager *, Ctx *);
Ent *fn_8026d724(EntityManager *, Ctx *);
Ent *fn_8026d788(EntityManager *, Ctx *);
Ent *fn_8026d80c(EntityManager *, Ctx *);
Ent *fn_8026d8c8(EntityManager *, Ctx *);
Ent *fn_8026d998(EntityManager *, Ctx *);
Ent *fn_8026da60(EntityManager *, Ctx *);
Ent *fn_8026dacc(EntityManager *, Ctx *);
Ent *fn_8026db3c(EntityManager *, Ctx *);
Ent *fn_8026dc30(EntityManager *, Ctx *);
Ent *fn_8026dca0(EntityManager *, Ctx *);
Ent *fn_8026dd94(EntityManager *, Ctx *);
Ent *fn_8026dedc(EntityManager *, Ctx *);
Ent *fn_8026df6c(EntityManager *, Ctx *);
Ent *fn_8026e0c0(EntityManager *, Ctx *);
Ent *fn_8026e1b4(EntityManager *, Ctx *);
Ent *fn_8026e270(EntityManager *, Ctx *);
Ent *fn_8026e32c(EntityManager *, Ctx *);
Ent *fn_8026e3f4(EntityManager *, Ctx *);
Ent *fn_8026e47c(EntityManager *, Ctx *);
Ent *fn_8026e5ac(EntityManager *, Ctx *);
Ent *fn_8026e654(EntityManager *, Ctx *);
Ent *fn_8026e714(EntityManager *, Ctx *);
Ent *fn_8026e800(EntityManager *, Ctx *);
Ent *fn_8026e854(EntityManager *, Ctx *);
Ent *fn_8026e954(EntityManager *, Ctx *);
Ent *fn_8026ea54(EntityManager *, Ctx *);
Ent *fn_8026eb54(EntityManager *, Ctx *);
Ent *fn_8026ebc4(EntityManager *, Ctx *);
Ent *fn_8026ec34(EntityManager *, Ctx *);
Ent *fn_8026ec3c(EntityManager *, Ctx *);
Ent *fn_8026ed7c(EntityManager *, Ctx *);
Ent *fn_8026ee70(EntityManager *, Ctx *);
Ent *fn_8026ef64(EntityManager *, Ctx *);
Ent *fn_8026f058(EntityManager *, Ctx *);
Ent *fn_8026f14c(EntityManager *, Ctx *);
Ent *fn_8026f240(EntityManager *, Ctx *);
Ent *fn_8026f334(EntityManager *, Ctx *);
Ent *fn_8026f3d4(EntityManager *, Ctx *);
Ent *fn_8026f548(EntityManager *, Ctx *);
Ent *fn_8026f5b4(EntityManager *, Ctx *);
Ent *fn_8026f658(EntityManager *, Ctx *);
Ent *fn_8026f790(EntityManager *, Ctx *);
Ent *fn_8026f83c(EntityManager *, Ctx *);
Ent *fn_8026f92c(EntityManager *, Ctx *);
Ent *fn_8026f994(EntityManager *, Ctx *);
Ent *fn_8026fc2c(EntityManager *, Ctx *);
Ent *fn_8026fc34(EntityManager *, Ctx *);
Ent *fn_8026fcac(EntityManager *, Ctx *);
Ent *fn_8026fd00(EntityManager *, Ctx *);
Ent *fn_8026fda4(EntityManager *, Ctx *);
Ent *fn_8026fdac(EntityManager *, Ctx *);
Ent *fn_8026fea0(EntityManager *, Ctx *);
Ent *fn_8026ff48(EntityManager *, Ctx *);
Ent *fn_8026ffe8(EntityManager *, Ctx *);
Ent *fn_8027007c(EntityManager *, Ctx *);
Ent *fn_802701b8(EntityManager *, Ctx *);
Ent *fn_80270280(EntityManager *, Ctx *);
Ent *fn_80270310(EntityManager *, Ctx *);
Ent *fn_8027039c(EntityManager *, Ctx *);
Ent *fn_8027041c(EntityManager *, Ctx *);
Ent *fn_8027048c(EntityManager *, Ctx *);
Ent *fn_80270520(EntityManager *, Ctx *);
Ent *fn_8027059c(EntityManager *, Ctx *);
Ent *fn_80270640(EntityManager *, Ctx *);
Ent *fn_802706c0(EntityManager *, Ctx *);
Ent *fn_802707a8(EntityManager *, Ctx *);
Ent *fn_80270840(EntityManager *, Ctx *);
Ent *fn_802708cc(EntityManager *, Ctx *);
Ent *fn_80270a04(EntityManager *, Ctx *);
Ent *fn_80270a80(EntityManager *, Ctx *);
Ent *fn_80270ad4(EntityManager *, Ctx *);
Ent *fn_80270b54(EntityManager *, Ctx *);
Ent *fn_80270bc8(EntityManager *, Ctx *);
Ent *fn_80270cbc(EntityManager *, Ctx *);
Ent *fn_80270db0(EntityManager *, Ctx *);
Ent *fn_80270e34(EntityManager *, Ctx *);
Ent *fn_80270efc(EntityManager *, Ctx *);
Ent *fn_80270fcc(EntityManager *, Ctx *);
Ent *fn_8027109c(EntityManager *, Ctx *);
Ent *fn_802711d0(EntityManager *, Ctx *);
Ent *fn_802712c4(EntityManager *, Ctx *);
Ent *fn_80271384(EntityManager *, Ctx *);
Ent *fn_802714e8(EntityManager *, Ctx *);
Ent *fn_802715cc(EntityManager *, Ctx *);
Ent *fn_8027171c(EntityManager *, Ctx *);
Ent *fn_802717ac(EntityManager *, Ctx *);
Ent *fn_80271814(EntityManager *, Ctx *);
Ent *fn_8027188c(EntityManager *, Ctx *);
Ent *fn_80271908(EntityManager *, Ctx *);
Ent *fn_80271990(EntityManager *, Ctx *);
Ent *fn_80271a20(EntityManager *, Ctx *);
Ent *fn_80271acc(EntityManager *, Ctx *);
Ent *fn_80271b20(EntityManager *, Ctx *);
Ent *fn_80271b84(EntityManager *, Ctx *);
Ent *fn_80271bd8(EntityManager *, Ctx *);
Ent *fn_80271c4c(EntityManager *, Ctx *);
Ent *fn_80271d80(EntityManager *, Ctx *);
Ent *fn_80271f6c(EntityManager *, Ctx *);
Ent *fn_80272050(EntityManager *, Ctx *);
Ent *fn_802720a4(EntityManager *, Ctx *);
Ent *fn_80271e24(EntityManager *, Ctx *);
Ent *fn_80271ec0(EntityManager *, Ctx *);
Ent *fn_802720f8(EntityManager *, Ctx *);
Ent *fn_80272190(EntityManager *, Ctx *);
void fn_8007bad8(const char *, ...);
void Entity_set_name(Ent *, int);
void fn_80268d78(int *);
void fn_8006b9b0(EntityManager *, int, const char *);
void fn_8018f250(void *, int);
void fn_80063d8c(void *, int, const char *);
void fn_802050f0(char *, float *);
void PointLights_alloc(char *, int, int);
void fn_80205df0(char *, const char *);
void fn_8005b5ac(char *, u32, int);
int fn_802c9f14(char *, const char *, ...);
void fn_8005af3c(char *, int, int);
void fn_8017a848(int, int);
void fn_800ab43c(char *);
void fn_800ab460(char *);
void fn_8006b6cc(char *, int, const char *);
void fn_8006cc64(void *);
void EntityManager_init_particles(EntityManager *);
void fn_8028ecd4(void);
void fn_8028ece4(void);
}
extern char D_8035a138[], D_803d837c[], D_803d843c[], D_80358f58[], D_8038ca98[], D_803a8674[];
extern char *D_8031ca1c[];
extern int sda13_m7f18, sda13_m7f14, sda13_m7f10, sda13_m7f0c;
extern u32 sda13_m6030;
extern int sda13_m6ac8;
struct Cell { char p[0x110]; };
extern Cell (*sda13_m7538)[40];
struct BF { u8 enabled : 1, start_enabled : 1, c : 6; };
struct Ent { char p0[4]; u16 target_id; u16 entity_id; char p8[4]; u32 xc; u16 set_control_id; BF f12; };
struct Hdr { char p[0x14]; u32 n; char p18[4]; int x1c; };
struct Src { int *data; Hdr *hdr; };
struct EntityManager { char p0[8]; u8 x8; char p9[3]; Ent **entities; char p10[8]; int *entity_types; char p1c[4]; char ladders[8]; char pf_linkers[8]; char p30[0x3ee4 - 0x30]; int pickup_manager; char p3ee8[0x3f3c - 0x3ee8]; char scripted_masters[8]; char masters[8]; };
struct Vec {
    int *data; u32 n;
    Vec() : data(0), n(0) {}
    ~Vec() { fn_8006b834(this); }
    void fill(const int &x) { for (u32 i = 0; i < n; i++) data[i] = x; }
};
struct Box {
    float b0x, b0y, b0z, b0w, b1x, b1y, b1z, b1w;
    void init(float w) {
        b0x = 600.0f; b0y = 0.0f; b0z = 600.0f; b0w = w;
        b1x = -600.0f; b1y = 0.0f; b1z = -600.0f; b1w = w;
    }
};
struct Ctx {
    int *cur; int *ent; u32 idx; int z0, z1, z2, z3;
    Vec v0, v1, v2, v3;
    int m1; u32 ladders, linkers, x250, checkpoints, x258, squads, smasters, masters, fixed_lights, flaming_lights;
    Box box;
    u8 c[10]; int x29c; u8 d[8]; int x2a8;
};
extern "C" void EntityManager_load_pass_one(EntityManager *p, Src *s)
{
    Ctx ctx;
    char buf1[256];
    char buf2[256];
    float w; /* never set: the original stores an unset register into both w of the box (80067ca0, 80067cb0) */
    Ent *o;
    ctx.cur = s->data;
    ctx.z0 = 0; ctx.z1 = 0; ctx.z2 = 0; ctx.z3 = 0;
    fn_8006b7dc(&ctx.v0, 0x55, 0);
    fn_8006b7dc(&ctx.v1, 0x55, 0);
    fn_8006b7dc(&ctx.v2, 0x55, 0);
    fn_8006b7dc(&ctx.v3, 0x55, 0);
    ctx.v0.fill(sda13_m7f18);
    ctx.v1.fill(sda13_m7f14);
    ctx.v2.fill(sda13_m7f10);
    ctx.v3.fill(sda13_m7f0c);
    ctx.m1 = -1;
    ctx.ladders = 0; ctx.linkers = 0; ctx.x250 = 0; ctx.checkpoints = 0; ctx.x258 = 0;
    ctx.squads = 0; ctx.smasters = 0; ctx.masters = 0; ctx.fixed_lights = 0; ctx.flaming_lights = 0;
    ctx.x2a8 = s->hdr->x1c;
    ctx.box.init(w);
    ctx.c[0] = 0xff; ctx.c[1] = 0; ctx.c[2] = 0xff; ctx.c[3] = 0xff; ctx.c[4] = 0;
    ctx.c[5] = 0xff; ctx.c[6] = 0; ctx.c[7] = 0; ctx.c[8] = 0; ctx.c[9] = 0;
    ctx.x29c = 500;
    ctx.d[0] = 0xff; ctx.d[1] = 0; ctx.d[2] = 0xff; ctx.d[3] = 0x80;
    ctx.d[4] = 0xc0; ctx.d[5] = 0xc0; ctx.d[6] = 0xc0; ctx.d[7] = 0x80;
    for (u32 i = 0; i < s->hdr->n; i++) {
        int *e = ctx.cur;
        p->entity_types[i] = e[1];
        ctx.idx = i;
        ctx.ent = e;
        switch (e[1]) {
        case 0: o = fn_80269470(p, &ctx); break;
        case 1: o = fn_80269478(p, &ctx); break;
        case 2: o = fn_802695ac(p, &ctx); break;
        case 3: o = fn_80269714(p, &ctx); break;
        case 5: o = fn_80269780(p, &ctx); break;
        case 6: o = fn_80269868(p, &ctx); break;
        case 7: o = fn_80269904(p, &ctx); break;
        case 8: o = fn_80269a2c(p, &ctx); break;
        case 9: o = fn_80269acc(p, &ctx); break;
        case 10: o = fn_80269b8c(p, &ctx); break;
        case 12: o = fn_80269c4c(p, &ctx); break;
        case 13: o = fn_80269db4(p, &ctx); break;
        case 14: o = fn_80269e90(p, &ctx); break;
        case 15: o = fn_80269f30(p, &ctx); break;
        case 16: o = fn_8026a048(p, &ctx); break;
        case 17: o = fn_8026a050(p, &ctx); break;
        case 18: o = fn_8026a154(p, &ctx); break;
        case 19: o = fn_8026a27c(p, &ctx); break;
        case 20: o = fn_8026a310(p, &ctx); break;
        case 21: o = fn_8026a3e8(p, &ctx); break;
        case 22: o = fn_8026a618(p, &ctx); break;
        case 24: o = fn_8026a6b0(p, &ctx); break;
        case 25: o = fn_8026a78c(p, &ctx); break;
        case 26: o = fn_8026a914(p, &ctx); break;
        case 27: o = fn_8026a970(p, &ctx); break;
        case 28: o = fn_8026aa48(p, &ctx); break;
        case 29: o = fn_8026aab4(p, &ctx); break;
        case 30: o = fn_8026ab34(p, &ctx); break;
        case 32: o = fn_8026ad58(p, &ctx); break;
        case 34: o = fn_8026aeb4(p, &ctx); break;
        case 35: o = fn_8026af38(p, &ctx); break;
        case 36: o = fn_8026b008(p, &ctx); break;
        case 37: o = fn_8026b074(p, &ctx); break;
        case 38: o = fn_8026b098(p, &ctx); break;
        case 39: o = fn_8026b120(p, &ctx); break;
        case 40: o = fn_8026b1ac(p, &ctx); break;
        case 41: o = fn_8026b290(p, &ctx); break;
        case 42: o = fn_8026b3d8(p, &ctx); break;
        case 43: o = fn_8026b46c(p, &ctx); break;
        case 45: o = fn_8026b4d8(p, &ctx); break;
        case 46: o = fn_8026b570(p, &ctx); break;
        case 51: o = fn_8026b5ec(p, &ctx); break;
        case 53: o = fn_8026b77c(p, &ctx); break;
        case 54: o = fn_8026b844(p, &ctx); break;
        case 55: o = fn_8026b99c(p, &ctx); break;
        case 56: o = fn_8026ba40(p, &ctx); break;
        case 57: o = fn_8026bb88(p, &ctx); break;
        case 58: o = fn_8026bcc0(p, &ctx); break;
        case 59: o = fn_8026bcc8(p, &ctx); break;
        case 60: o = fn_8026be80(p, &ctx); break;
        case 61: o = fn_8026bf10(p, &ctx); break;
        case 63: o = fn_8026bff0(p, &ctx); break;
        case 64: o = fn_8026c08c(p, &ctx); break;
        case 65: o = fn_8026c108(p, &ctx); break;
        case 66: o = fn_8026c1a8(p, &ctx); break;
        case 68: o = fn_8026c2e0(p, &ctx); break;
        case 69: o = fn_8026c364(p, &ctx); break;
        case 71: o = fn_8026c3f4(p, &ctx); break;
        case 73: o = fn_8026c4d0(p, &ctx); break;
        case 74: o = fn_8026c570(p, &ctx); break;
        case 75: o = fn_8026c610(p, &ctx); break;
        case 78: o = fn_8026c6d0(p, &ctx); break;
        case 79: o = fn_8026c7cc(p, &ctx); break;
        case 81: o = fn_8026c894(p, &ctx); break;
        case 83: o = fn_8026ca68(p, &ctx); break;
        case 84: o = fn_8026cafc(p, &ctx); break;
        case 85: o = fn_8026cb98(p, &ctx); break;
        case 86: o = fn_8026cd20(p, &ctx); break;
        case 87: o = fn_8026cd90(p, &ctx); break;
        case 88: o = fn_8026ce30(p, &ctx); break;
        case 89: o = fn_8026ce94(p, &ctx); break;
        case 90: o = fn_8026cf54(p, &ctx); break;
        case 91: o = fn_8026cffc(p, &ctx); break;
        case 94: o = fn_8026d004(p, &ctx); break;
        case 95: o = fn_8026d174(p, &ctx); break;
        case 99: o = fn_8026d22c(p, &ctx); break;
        case 100: o = fn_8026d2cc(p, &ctx); break;
        case 101: o = fn_8026d3cc(p, &ctx); break;
        case 102: o = fn_8026d4bc(p, &ctx); break;
        case 103: o = fn_8026d540(p, &ctx); break;
        case 104: o = fn_8026d5e8(p, &ctx); break;
        case 105: o = fn_8026d724(p, &ctx); break;
        case 106: o = fn_8026d788(p, &ctx); break;
        case 108: o = fn_8026d80c(p, &ctx); break;
        case 109: o = fn_8026d8c8(p, &ctx); break;
        case 110: o = fn_8026d998(p, &ctx); break;
        case 111: o = fn_8026da60(p, &ctx); break;
        case 112: o = fn_8026dacc(p, &ctx); break;
        case 113: o = fn_8026db3c(p, &ctx); break;
        case 114: o = fn_8026dc30(p, &ctx); break;
        case 115: o = fn_8026dca0(p, &ctx); break;
        case 116: o = fn_8026dd94(p, &ctx); break;
        case 117: o = fn_8026dedc(p, &ctx); break;
        case 118: o = fn_8026df6c(p, &ctx); break;
        case 119: o = fn_8026e0c0(p, &ctx); break;
        case 121: o = fn_8026e1b4(p, &ctx); break;
        case 122: o = fn_8026e270(p, &ctx); break;
        case 123: o = fn_8026e32c(p, &ctx); break;
        case 125: o = fn_8026e3f4(p, &ctx); break;
        case 127: o = fn_8026e47c(p, &ctx); break;
        case 128: o = fn_8026e5ac(p, &ctx); break;
        case 129: o = fn_8026e654(p, &ctx); break;
        case 130: o = fn_8026e714(p, &ctx); break;
        case 131: o = fn_8026e800(p, &ctx); break;
        case 132: o = fn_8026e854(p, &ctx); break;
        case 134: o = fn_8026e954(p, &ctx); break;
        case 136: o = fn_8026ea54(p, &ctx); break;
        case 137: o = fn_8026eb54(p, &ctx); break;
        case 138: o = fn_8026ebc4(p, &ctx); break;
        case 139: o = fn_8026ec34(p, &ctx); break;
        case 140: o = fn_8026ec3c(p, &ctx); break;
        case 142: o = fn_8026ed7c(p, &ctx); break;
        case 143: o = fn_8026ee70(p, &ctx); break;
        case 144: o = fn_8026ef64(p, &ctx); break;
        case 145: o = fn_8026f058(p, &ctx); break;
        case 146: o = fn_8026f14c(p, &ctx); break;
        case 147: o = fn_8026f240(p, &ctx); break;
        case 148: o = fn_8026f334(p, &ctx); break;
        case 149: o = fn_8026f3d4(p, &ctx); break;
        case 150: o = fn_8026f548(p, &ctx); break;
        case 151: o = fn_8026f5b4(p, &ctx); break;
        case 152: o = fn_8026f658(p, &ctx); break;
        case 153: o = fn_8026f790(p, &ctx); break;
        case 154: o = fn_8026f83c(p, &ctx); break;
        case 155: o = fn_8026f92c(p, &ctx); break;
        case 156: o = fn_8026f994(p, &ctx); break;
        case 157: o = fn_8026fc2c(p, &ctx); break;
        case 158: o = fn_8026fc34(p, &ctx); break;
        case 159: o = fn_8026fcac(p, &ctx); break;
        case 160: o = fn_8026fd00(p, &ctx); break;
        case 161: o = fn_8026fda4(p, &ctx); break;
        case 163: o = fn_8026fdac(p, &ctx); break;
        case 164: o = fn_8026fea0(p, &ctx); break;
        case 165: o = fn_8026ff48(p, &ctx); break;
        case 166: o = fn_8026ffe8(p, &ctx); break;
        case 167: o = fn_8027007c(p, &ctx); break;
        case 168: o = fn_802701b8(p, &ctx); break;
        case 170: o = fn_80270280(p, &ctx); break;
        case 171: o = fn_80270310(p, &ctx); break;
        case 172: o = fn_8027039c(p, &ctx); break;
        case 173: o = fn_8027041c(p, &ctx); break;
        case 174: o = fn_8027048c(p, &ctx); break;
        case 175: o = fn_80270520(p, &ctx); break;
        case 176: o = fn_8027059c(p, &ctx); break;
        case 177: o = fn_80270640(p, &ctx); break;
        case 178: o = fn_802706c0(p, &ctx); break;
        case 179: o = fn_802707a8(p, &ctx); break;
        case 180: o = fn_80270840(p, &ctx); break;
        case 181: o = fn_802708cc(p, &ctx); break;
        case 182: o = fn_80270a04(p, &ctx); break;
        case 183: o = fn_80270a80(p, &ctx); break;
        case 184: o = fn_80270ad4(p, &ctx); break;
        case 186: o = fn_80270b54(p, &ctx); break;
        case 187: o = fn_80270bc8(p, &ctx); break;
        case 189: o = fn_80270cbc(p, &ctx); break;
        case 190: o = fn_80270db0(p, &ctx); break;
        case 191: o = fn_80270e34(p, &ctx); break;
        case 192: o = fn_80270efc(p, &ctx); break;
        case 193: o = fn_80270fcc(p, &ctx); break;
        case 194: o = fn_8027109c(p, &ctx); break;
        case 195: o = fn_802711d0(p, &ctx); break;
        case 196: o = fn_802712c4(p, &ctx); break;
        case 197: o = fn_80271384(p, &ctx); break;
        case 198: o = fn_802714e8(p, &ctx); break;
        case 199: o = fn_802715cc(p, &ctx); break;
        case 200: o = fn_8027171c(p, &ctx); break;
        case 201: o = fn_802717ac(p, &ctx); break;
        case 202: o = fn_80271814(p, &ctx); break;
        case 203: o = fn_8027188c(p, &ctx); break;
        case 204: o = fn_80271908(p, &ctx); break;
        case 205: o = fn_80271990(p, &ctx); break;
        case 206: o = fn_80271a20(p, &ctx); break;
        case 207: o = fn_80271acc(p, &ctx); break;
        case 208: o = fn_80271b20(p, &ctx); break;
        case 209: o = fn_80271b84(p, &ctx); break;
        case 210: o = fn_80271bd8(p, &ctx); break;
        case 211: o = fn_80271c4c(p, &ctx); break;
        case 212: o = fn_80271d80(p, &ctx); break;
        case 213: o = fn_80271f6c(p, &ctx); break;
        case 214: o = fn_80272050(p, &ctx); break;
        case 215: o = fn_802720a4(p, &ctx); break;
        case 216: o = fn_80271e24(p, &ctx); break;
        case 217: o = fn_80271ec0(p, &ctx); break;
        case 218: o = fn_802720f8(p, &ctx); break;
        case 219: o = fn_80272190(p, &ctx); break;
        default:
            fn_8007bad8("Unrecognised entity type '%d'.,.. skipping\n", e[1]);
            o = 0;
            break;
        }
        if (o) {
            o->f12.start_enabled = e[7] == 1;
            o->f12.enabled = e[7] == 1;
            o->target_id = e[10];
            Entity_set_name(o, e[9]);
            o->entity_id = i;
            o->xc = e[11];
            o->set_control_id = e[12];
        }
        p->entities[i] = o;
        ctx.cur = (int *)((char *)ctx.cur + *e);
    }
    p->x8 = 1;
    fn_80268d78(s->data);
    fn_8006b9b0(p, ctx.checkpoints, "checkpoints");
    if (ctx.x258) fn_8018f250(&sda13_m6ac8, ctx.x258);
    fn_80063d8c(p->scripted_masters, ctx.smasters, "scripted masters");
    fn_80063d8c(p->masters, ctx.masters, "masters");
    fn_802050f0(D_803d837c, &ctx.box.b0x);
    PointLights_alloc(D_8035a138 + 0x4c, ctx.fixed_lights, ctx.flaming_lights);
    for (u32 i = 0; i < s->hdr->n; i++) {
        Ent *t = p->entities[i];
        if (t && t->xc) t->xc = (int)p->entities[t->xc];
    }
    fn_80205df0(D_803d843c, "after creating all entities");
    {
        int total = 0; int x; int cnt = 0; int k;
        int *d3 = ctx.v3.data; int *d2 = ctx.v2.data; int *d1 = ctx.v1.data; int *d0 = ctx.v0.data;
        for (u32 i = 0; i < 0x55; i++) {
            total += d2[i] + d3[i];
            if (d0[i] + d1[i] != 0) cnt++;
        }
        k = 0;
        x = s->hdr->x1c;
        for (u32 i = 0; i < 0x55; i++) {
            int n = ctx.v0.data[i] + ctx.v1.data[i];
            if (n != 0) {
                fn_8005b5ac(D_80358f58, i, n);
                k++;
                fn_802c9f14(buf1, "after loading models & anims for %d of %d - type %s", k, cnt, D_8031ca1c[i]);
                fn_80205df0(D_803d843c, buf1);
            }
        }
        fn_8005b5ac(D_80358f58, 0x16, 0xaa);
        fn_802c9f14(buf2, "after loading models & anims for STONE_CHARACTER");
        fn_80205df0(D_803d843c, buf2);
        fn_8005af3c(D_80358f58, total, x);
    }
    fn_80205df0(D_803d843c, "after initialising ACTIVE_CHARACTERS");
    fn_8017a848(p->pickup_manager, ctx.x250);
    fn_800ab43c(D_8038ca98);
    fn_800ab460(D_8038ca98);
    fn_8006b6cc(D_803a8674, ctx.squads, "squad list");
    fn_80205df0(D_803d843c, "after creating squads");
    {
        u32 b; u32 a; Cell (*g)[40] = sda13_m7538;
        for (a = 0; a < 40; a++) {
            Cell *r = g[a];
            for (b = 0; b < 40; b++) fn_8006cc64(&r[b]);
        }
    }
    fn_80205df0(D_803d843c, "before initialising particle manager");
    EntityManager_init_particles(p);
    fn_80205df0(D_803d843c, "after initialising particle manager");
    if (ctx.ladders) fn_8006b7dc(p->ladders, ctx.ladders, "ladder handles");
    if (ctx.linkers) fn_8006b740(p->pf_linkers, ctx.linkers, "pf linkers");
    if (sda13_m6030) fn_8028ecd4();
    else fn_8028ece4();
}
