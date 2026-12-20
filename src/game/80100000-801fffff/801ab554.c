/* 801ab554 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ab554 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { char p[0x38]; u16 x38, x3a, x3c, x3e, x40, x42, x44, x46; char p48[0x58 - 0x48]; u16 x58, x5a; } A;
typedef struct { char x0[0x10]; char x10[0x10]; char x20[0x10]; char x30[0x10]; char x40[0x10]; char x50[0x10]; char x60[0x10]; char x70[0x10]; char x80[0x10]; char x90[0x10]; } O;
extern void fn_8007bad8(const char *, ...);
extern void fn_80212870(O *, u16);
extern void fn_8021ede0(char *, u16);
extern void fn_8021f974(char *, u16);
extern void fn_80211d54(char *, u16);
extern void fn_80214aa4(char *, u16);
extern void fn_80213d60(char *, u16);
extern void fn_8021c4c0(char *, u16);
extern void fn_8021d030(char *, u16);
extern void fn_80280b08(char *, u16);
extern void fn_80291524(char *, u16);
extern const float sda2_m5084;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803011f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x80301362 */
static const char *earlierText[22] = {
    "\nm_characters_gassed %fK\n",
    "\nm_characters_vaporised %fK\n",
    "\nm_characters_fireballing %fK\n",
    "\nm_sejanus_fireballs %fK\n",
    "\nm_priestesses_defending %fK\n",
    "\nm_priestesses_attacking %fK\n",
    "\nm_medusa_beams %fK\n",
    "\nm_deathfogs %fK\n",
    "\nm_sejanus_shields %fK\n",
    "\nm_sejanus_teleports %fK\n",
    "\nm_hydra_gibs %fK\n",
    "\nm_giganties_gibs %fK\n",
    "\nm_infernus_gibs %fK\n",
    "\nm_skeletal_gibs %fK\n",
    "\nm_character_breaths %fK\n",
    "\nm_minataur_snorts %fK\n",
    "\nm_ares_fires %fK\n",
    "\nm_character_fires %fK\n",
    "\nm_flamethrowers %fK\n",
    "\nm_hydrafires %fK\n",
    "\nm_ladon_decays %fK\n",
    "\nm_power_dusts %fK\n",
};
static inline void body(A *a, O *o) {
    fn_80212870(o, a->x40);
    fn_8007bad8("\nm_fires %fK\n", sda2_m5084);
    fn_8021ede0(o->x20, a->x3a);
    fn_8007bad8("\nm_zombies_rising %fK\n", sda2_m5084);
    fn_8021f974(o->x10, a->x3e);
    fn_8007bad8("\nm_blood_pools %fK\n", sda2_m5084);
    fn_80211d54(o->x30, a->x38);
    fn_8007bad8("\nm_explosion_rings %fK\n", sda2_m5084);
    fn_80214aa4(o->x40, a->x3c);
    fn_8007bad8("\nm_magic_dusts %fK\n", sda2_m5084);
    fn_80213d60(o->x50, a->x44);
    fn_8007bad8("\nm_highlights %fK\n", sda2_m5084);
    fn_8021c4c0(o->x60, a->x42);
    fn_8007bad8("\nm_shrines %fK\n", sda2_m5084);
    fn_8021d030(o->x70, a->x46);
    fn_8007bad8("\nm_sparks %fK\n", sda2_m5084);
    fn_80280b08(o->x80, a->x58);
    fn_8007bad8("\nm_steams %fK\n", sda2_m5084);
    fn_80291524(o->x90, a->x5a);
    fn_8007bad8("\nm_priestess_steams %fK\n", sda2_m5084);
}
void fn_801ab554(O *o, const A *a) { body((A *)a, o); }
