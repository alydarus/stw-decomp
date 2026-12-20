/* 801ab1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ab1ec */
#include "match/ctx.h"
typedef unsigned short u16;
extern float sda2_m5084;
extern void fn_8007bad8(const char *, ...);
extern void fn_8020f114(void *, u16);
extern void fn_80210998(void *, u16);
extern void fn_80216b30(void *, u16);
extern void fn_802194d8(void *, u16);
extern void fn_8021bc34(void *, u16);
extern void fn_8021e6ac(void *, u16);
extern void fn_80224d88(void *, u16);
extern void fn_8023b6e0(void *, u16);
extern void fn_8023c2a8(void *, u16);
extern void fn_8023c93c(void *, u16);
extern void fn_802468ac(void *, u16);
extern void fn_80246fac(void *, u16);
extern void fn_802488dc(void *, u16);
extern void fn_8024a3e8(void *, unsigned int);
extern void fn_80262cc8(void *, u16);
extern void fn_80274510(void *, u16);
extern void fn_802798bc(void *, u16);
extern void fn_80279f1c(void *, u16);
extern void fn_8027ea7c(void *, u16);
extern void fn_8027fd60(void *, u16);
extern void fn_80281874(void *, u16);
extern void fn_802908c0(void *, u16);
extern void fn_80292b3c(void *, u16);
typedef struct A { char p0[0x12]; u16 x12; char p14[4]; u16 x18, x1a, x1c, x1e, x20, x22, x24, x26, x28, x2a, x2c, x2e, x30, x32, x34, x36; char p38[0x4c - 0x38]; u16 x4c, x4e, x50, x52, x54, x56; } A;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
void fn_801ab1ec(char *o, const A *a) {
    {
        u16 v = a->x1a;
        fn_8024a3e8(o + 0xc0, v);
    }
    fn_8007bad8("\012m_characters_gassed %fK\012", sda2_m5084);
    fn_8027fd60(o + 0xd0, a->x1c);
    fn_8007bad8("\012m_characters_vaporised %fK\012", sda2_m5084);
    fn_8020f114(o + 0xf0, a->x1e);
    fn_8007bad8("\012m_characters_fireballing %fK\012", sda2_m5084);
    fn_8023c93c(o + 0xe0, a->x20);
    fn_8007bad8("\012m_sejanus_fireballs %fK\012", sda2_m5084);
    fn_8021bc34(o + 0x110, a->x24);
    fn_8007bad8("\012m_priestesses_defending %fK\012", sda2_m5084);
    fn_802194d8(o + 0x100, a->x26);
    fn_8007bad8("\012m_priestesses_attacking %fK\012", sda2_m5084);
    fn_80216b30(o + 0x70, a->x22);
    fn_8007bad8("\012m_medusa_beams %fK\012", sda2_m5084);
    fn_80210998(o + 0x90, a->x32);
    fn_8007bad8("\012m_deathfogs %fK\012", sda2_m5084);
    fn_8023b6e0(o + 0xa0, a->x34);
    fn_8007bad8("\012m_sejanus_shields %fK\012", sda2_m5084);
    fn_8023c2a8(o + 0xb0, a->x36);
    fn_8007bad8("\012m_sejanus_teleports %fK\012", sda2_m5084);
    fn_8021e6ac(o + 0x30, a->x28);
    fn_8007bad8("\012m_characters_gassed %fK\012", sda2_m5084);
    fn_802488dc(o + 0x40, a->x2a);
    fn_8007bad8("\012m_hydra_gibs %fK\012", sda2_m5084);
    fn_802908c0(o + 0x50, a->x2c);
    fn_8007bad8("\012m_giganties_gibs %fK\012", sda2_m5084);
    fn_80292b3c(o + 0x60, a->x2e);
    fn_8007bad8("\012m_infernus_gibs %fK\012", sda2_m5084);
    fn_80224d88(o + 0x20, a->x30);
    fn_8007bad8("\012m_skeletal_gibs %fK\012", sda2_m5084);
    fn_802468ac(o, a->x4c);
    fn_8007bad8("\012m_character_breaths %fK\012", sda2_m5084);
    fn_80246fac(o + 0x10, a->x4e);
    fn_8007bad8("\012m_minataur_snorts %fK\012", sda2_m5084);
    fn_80262cc8(o + 0x120, a->x50);
    fn_8007bad8("\012m_ares_fires %fK\012", sda2_m5084);
    fn_80274510(o + 0x130, a->x18);
    fn_8007bad8("\012m_character_fires %fK\012", sda2_m5084);
    fn_80279f1c(o + 0x144, a->x12);
    fn_8007bad8("\012m_flamethrowers %fK\012", sda2_m5084);
    fn_802798bc(o + 0x154, a->x52);
    fn_8007bad8("\012m_hydrafires %fK\012", sda2_m5084);
    fn_8027ea7c(o + 0x164, a->x54);
    fn_8007bad8("\012m_ladon_decays %fK\012", sda2_m5084);
    fn_80281874(o + 0x174, a->x56);
    fn_8007bad8("\012m_power_dusts %fK\012", sda2_m5084);
}
