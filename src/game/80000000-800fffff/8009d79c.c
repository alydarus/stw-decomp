/* 8009d79c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009d79c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef struct P {
    char p0[4];
    s16 x4;
    u16 x6;
    float x8;
    int xc;
    int x10;
    int x14;
    int x18;
    int x1c;
    int x20;
    int x24;
    float x28;
    float x2c;
    u8 x30;
    u8 x31;
    char p32[2];
    float x34;
    float x38;
    float x3c;
    float x40;
    float x44;
    float x48;
    u8 x4c;
    char p4d[3];
    float x50;
    float x54;
    float x58;
    char p5c[4];
    float x60;
    float x64;
    float x68;
    char p6c[4];
    float x70;
    float x74;
    float x78;
    float x7c;
    float x80;
    float x84;
    u8 x88;
    u8 x89;
    u8 x8a;
    u8 x8b;
    u8 x8c;
    u8 x8d;
    u8 x8e;
    u8 x8f;
    u8 x90;
    u8 x91;
    u8 x92;
    u8 x93;
    float x94;
    float x98;
    u8 x9c;
    u8 x9d;
    u8 x9e;
    u8 x9f;
    float xa0;
    float xa4;
    float xa8;
    s16 xac;
    s16 xae;
    s16 xb0;
    s16 xb2;
    float xb4;
    float xb8;
    int xbc;
    s16 xc0;
    s16 xc2;
    s16 xc4;
    s16 xc6;
    float xc8;
    float xcc;
    int xd0;
    u8 xd4;
    u8 xd5;
    u8 xd6;
    u8 xd7;
    float xd8;
    float xdc;
    float xe0;
} P;
typedef struct E { char p0[4]; char *name; char p8[0x14]; } E;
typedef struct O { char p0[0x14]; E *x14; unsigned x18; } O;
extern int fn_802cc014(const char *, const char *, ...);
extern int fn_802d2188(const char *, const char *);
extern int fn_8009c72c(O *, char *);
extern void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 "); /* 0x0 */
    sink("PIXEL_FORMAT_565 "); /* 0x12 */
    sink("PIXEL_FORMAT_1555"); /* 0x24 */
    sink("PIXEL_FORMAT_4444"); /* 0x36 */
    sink("PIXEL_FORMAT_888 "); /* 0x48 */
    sink("PIXEL_FORMAT_8888"); /* 0x5a */
    sink("PIXEL_FORMAT_X888"); /* 0x6c */
    sink("PIXEL_FORMAT_GREY"); /* 0x7e */
    sink("PIXEL_FORMAT_DXT1"); /* 0x90 */
    sink("PIXEL_FORMAT_DXT2"); /* 0xa2 */
    sink("PIXEL_FORMAT_DXT3"); /* 0xb4 */
    sink("PIXEL_FORMAT_DXT4"); /* 0xc6 */
    sink("PIXEL_FORMAT_DXT5"); /* 0xd8 */
    sink("PIXEL_FORMAT_COUNT"); /* 0xea */
    sink("COMPRESSED_PIXEL_FORMAT_DXT1"); /* 0xfd */
    sink("COMPRESSED_PIXEL_FORMAT_DXT3"); /* 0x11a */
    sink("COMPRESSED_PIXEL_FORMAT_DXT5"); /* 0x137 */
    sink("COMPRESSED_PIXEL_FORMAT_COUNT"); /* 0x154 */
    sink("GC_HW2_Release_Prefix.h"); /* 0x172 */
    sink("data\\particles\\"); /* 0x18a */
    sink("base_effects.txt"); /* 0x19a */
    sink("effect_requirements.txt"); /* 0x1ab */
    sink("Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\012"); /* 0x1c3 */
    sink(" %n"); /* 0x23b */
    sink("%s%n"); /* 0x23f */
    sink("samples"); /* 0x244 */
    sink(" %d"); /* 0x24c */
    sink("dust"); /* 0x250 */
    sink("standardgibs"); /* 0x255 */
    sink("hydragibs"); /* 0x262 */
    sink("gigantesgibs"); /* 0x26c */
    sink("infernusgibs"); /* 0x279 */
    sink("skeletalgibs"); /* 0x286 */
    sink("explosionrings"); /* 0x293 */
    sink("bloodpools"); /* 0x2a2 */
    sink("objhighlights"); /* 0x2ad */
    sink("magicdust"); /* 0x2bb */
    sink("deathfog"); /* 0x2c5 */
    sink("pickups"); /* 0x2ce */
    sink("torches"); /* 0x2d6 */
    sink("envimpacts"); /* 0x2de */
    sink("sparks"); /* 0x2e9 */
    sink("arrowtrails"); /* 0x2f0 */
    sink("bloodgush"); /* 0x2fc */
    sink("explosions"); /* 0x306 */
    sink("flashes"); /* 0x311 */
    sink("ballistatrails"); /* 0x319 */
    sink("burningents"); /* 0x328 */
    sink("gassedents"); /* 0x334 */
    sink("vaporisedents"); /* 0x33f */
    sink("groundfires"); /* 0x34d */
    sink("hydrabreath"); /* 0x359 */
    sink("fireballs"); /* 0x365 */
    sink("sejanusfireballs"); /* 0x36f */
    sink("priestessattack"); /* 0x380 */
    sink("priestessdefend"); /* 0x390 */
    sink("flamethrowers"); /* 0x3a0 */
    sink("ladonbreath"); /* 0x3ae */
    sink("zombierise"); /* 0x3ba */
    sink("medusabeams"); /* 0x3c5 */
    sink("dirtplumes"); /* 0x3d1 */
    sink("shrines"); /* 0x3dc */
    sink("sejanusshields"); /* 0x3e4 */
    sink("sejanusteleport"); /* 0x3f3 */
    sink("characterbreath"); /* 0x403 */
    sink("minataursnort"); /* 0x413 */
    sink("aresfires"); /* 0x421 */
    sink("hydrafires"); /* 0x42b */
    sink("ladonbits"); /* 0x436 */
    sink("powerdust"); /* 0x440 */
    sink("steam"); /* 0x44a */
    sink("priestesssteam"); /* 0x450 */
    sink(".txt"); /* 0x45f */
    sink("%d"); /* 0x464 */
    sink("base_effect_materials.txt"); /* 0x467 */
    sink("texture_requirements.txt"); /* 0x481 */
    sink("additional_sample_materials.txt"); /* 0x49a */
    sink("effect_list.txt"); /* 0x4ba */
    sink("app_smoke"); /* 0x4ca */
    sink("%s"); /* 0x4d4 */
    sink("EMITTER"); /* 0x4d7 */
    sink("PARTICLE"); /* 0x4df */
    sink("}"); /* 0x4e8 */
    sink("** WARNING: %s sample min start release rate greater than its max please fix this!! Swapping them for now\012"); /* 0x4ea */
    sink("** WARNING: %s sample min end release rate greater than its max please fix this!! Swapping them for now\012"); /* 0x555 */
    sink("min_start_rel_rate"); /* 0x5be */
    sink(" %f"); /* 0x5d1 */
    sink("max_start_rel_rate"); /* 0x5d5 */
    sink("min_rel_rate"); /* 0x5e8 */
    sink("min_end_rel_rate"); /* 0x5f5 */
    sink("max_end_rel_rate"); /* 0x606 */
    sink("max_rel_rate"); /* 0x617 */
    sink("min_start_spawn_disp"); /* 0x624 */
    sink(" %f %f %f"); /* 0x639 */
    sink("max_start_spawn_disp"); /* 0x643 */
    sink("min_spawn_disp"); /* 0x658 */
    sink("min_end_spawn_disp"); /* 0x667 */
    sink("max_end_spawn_disp"); /* 0x67a */
    sink("max_spawn_disp"); /* 0x68d */
    sink("view_info"); /* 0x69c */
    sink(" %d %d %f %d %f"); /* 0x6a6 */
    sink("using_worldwind"); /* 0x6b6 */
    sink("start_mid_flow"); /* 0x6c6 */
    sink("local_wind"); /* 0x6d5 */
    sink("sequencial_emissions"); /* 0x6e0 */
    sink("random_emissions"); /* 0x6f5 */
    sink("synchronised_emissions"); /* 0x706 */
}
void fn_8009d79c(O *o, char *s, P *p, int *out) {
    char name[256];
    char key[4096];
    int n;
    u16 i;
    n = 0;
    if (fn_802cc014(s, "%s%n", key, &n) == 1) {
        s += n;
        if (fn_802d2188(key, "min_lifetime") == 0) {
            fn_802cc014(s, " %f", &p->x28);
        } else if (fn_802d2188(key, "max_lifetime") == 0) {
            fn_802cc014(s, " %f", &p->x2c);
        } else if (fn_802d2188(key, "min_velocity") == 0) {
            fn_802cc014(s, " %f %f %f", &p->x50, &p->x54, &p->x58);
        } else if (fn_802d2188(key, "max_velocity") == 0) {
            fn_802cc014(s, " %f %f %f", &p->x60, &p->x64, &p->x68);
        } else if (fn_802d2188(key, "min_start_density") == 0) {
            fn_802cc014(s, " %f", &p->x70);
        } else if (fn_802d2188(key, "max_start_density") == 0) {
            fn_802cc014(s, " %f", &p->x74);
        } else if (fn_802d2188(key, "start_density") == 0) {
            fn_802cc014(s, " %f", &p->x70);
            p->x74 = p->x70;
        } else if (fn_802d2188(key, "min_end_density") == 0) {
            fn_802cc014(s, " %f", &p->x78);
        } else if (fn_802d2188(key, "max_end_density") == 0) {
            fn_802cc014(s, " %f", &p->x7c);
        } else if (fn_802d2188(key, "end_density") == 0) {
            fn_802cc014(s, " %f", &p->x78);
            p->x7c = p->x78;
        } else if (fn_802d2188(key, "min_start_x_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xac = v0;
        } else if (fn_802d2188(key, "max_start_x_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xae = v0;
        } else if (fn_802d2188(key, "start_x_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xac = p->xae = v0;
        } else if (fn_802d2188(key, "min_end_x_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xb0 = v0;
        } else if (fn_802d2188(key, "max_end_x_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xb2 = v0;
        } else if (fn_802d2188(key, "end_x_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xb0 = p->xb2 = v0;
        } else if (fn_802d2188(key, "min_start_y_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xc0 = v0;
        } else if (fn_802d2188(key, "max_start_y_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xc2 = v0;
        } else if (fn_802d2188(key, "start_y_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xc0 = p->xc2 = v0;
        } else if (fn_802d2188(key, "min_end_y_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xc4 = v0;
        } else if (fn_802d2188(key, "max_end_y_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xc6 = v0;
        } else if (fn_802d2188(key, "end_y_size") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xc4 = p->xc6 = v0;
        } else if (fn_802d2188(key, "min_start_rgb") == 0) {
            int v0;
            int v1;
            int v2;
            fn_802cc014(s, " %d %d %d", &v0, &v1, &v2);
            p->x88 = v0;
            p->x89 = v1;
            p->x8a = v2;
        } else if (fn_802d2188(key, "max_start_rgb") == 0) {
            int v0;
            int v1;
            int v2;
            fn_802cc014(s, " %d %d %d", &v0, &v1, &v2);
            p->x8b = v0;
            p->x8c = v1;
            p->x8d = v2;
        } else if (fn_802d2188(key, "start_rgb") == 0) {
            int v0;
            int v1;
            int v2;
            fn_802cc014(s, " %d %d %d", &v0, &v1, &v2);
            p->x88 = v0;
            p->x89 = v1;
            p->x8a = v2;
            p->x8b = p->x88;
            p->x8c = p->x89;
            p->x8d = p->x8a;
        } else if (fn_802d2188(key, "min_end_rgb") == 0) {
            int v0;
            int v1;
            int v2;
            fn_802cc014(s, " %d %d %d", &v0, &v1, &v2);
            p->x8e = v0;
            p->x8f = v1;
            p->x90 = v2;
        } else if (fn_802d2188(key, "max_end_rgb") == 0) {
            int v0;
            int v1;
            int v2;
            fn_802cc014(s, " %d %d %d", &v0, &v1, &v2);
            p->x91 = v0;
            p->x92 = v1;
            p->x93 = v2;
        } else if (fn_802d2188(key, "end_rgb") == 0) {
            int v0;
            int v1;
            int v2;
            fn_802cc014(s, " %d %d %d", &v0, &v1, &v2);
            p->x8e = v0;
            p->x8f = v1;
            p->x90 = v2;
            p->x91 = p->x8e;
            p->x92 = p->x8f;
            p->x93 = p->x90;
        } else if (fn_802d2188(key, "min_start_alpha") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x9c = v0;
        } else if (fn_802d2188(key, "max_start_alpha") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x9d = v0;
        } else if (fn_802d2188(key, "start_alpha") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x9c = p->x9d = v0;
        } else if (fn_802d2188(key, "min_end_alpha") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x9e = v0;
        } else if (fn_802d2188(key, "max_end_alpha") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x9f = v0;
        } else if (fn_802d2188(key, "end_alpha") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x9e = p->x9f = v0;
        } else if (fn_802d2188(key, "min_start_air_resist") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xd4 = v0;
        } else if (fn_802d2188(key, "max_start_air_resist") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xd5 = v0;
        } else if (fn_802d2188(key, "start_air_resist") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xd4 = p->xd5 = v0;
        } else if (fn_802d2188(key, "min_end_air_resist") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xd6 = v0;
        } else if (fn_802d2188(key, "max_end_air_resist") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xd7 = v0;
        } else if (fn_802d2188(key, "end_air_resist") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->xd6 = p->xd7 = v0;
        } else if (fn_802d2188(key, "min_start_rotation") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x30 = v0;
        } else if (fn_802d2188(key, "max_start_rotation") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x31 = v0;
        } else if (fn_802d2188(key, "start_rotation") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x30 = p->x31 = v0;
        } else if (fn_802d2188(key, "min_start_rotation_speed") == 0) {
            fn_802cc014(s, " %f", &p->x34);
        } else if (fn_802d2188(key, "max_start_rotation_speed") == 0) {
            fn_802cc014(s, " %f", &p->x38);
        } else if (fn_802d2188(key, "start_rotation_speed") == 0) {
            fn_802cc014(s, " %f", &p->x34);
            p->x38 = p->x34;
        } else if (fn_802d2188(key, "min_end_rotation_speed") == 0) {
            fn_802cc014(s, " %f", &p->x3c);
        } else if (fn_802d2188(key, "max_end_rotation_speed") == 0) {
            fn_802cc014(s, " %f", &p->x40);
        } else if (fn_802d2188(key, "end_rotation_speed") == 0) {
            fn_802cc014(s, " %f", &p->x3c);
            p->x40 = p->x3c;
        } else if (fn_802d2188(key, "turbulence") == 0) {
            fn_802cc014(s, " %f", &p->xe0);
        } else if (fn_802d2188(key, "density_begin") == 0) {
            fn_802cc014(s, " %f", &p->x80);
        } else if (fn_802d2188(key, "density_finish") == 0) {
            fn_802cc014(s, " %f", &p->x84);
        } else if (fn_802d2188(key, "x_size_begin") == 0) {
            fn_802cc014(s, " %f", &p->xb4);
        } else if (fn_802d2188(key, "x_size_finish") == 0) {
            fn_802cc014(s, " %f", &p->xb8);
        } else if (fn_802d2188(key, "y_size_begin") == 0) {
            fn_802cc014(s, " %f", &p->xc8);
        } else if (fn_802d2188(key, "y_size_finish") == 0) {
            fn_802cc014(s, " %f", &p->xcc);
        } else if (fn_802d2188(key, "alpha_begin") == 0) {
            fn_802cc014(s, " %f", &p->xa0);
        } else if (fn_802d2188(key, "alpha_finish") == 0) {
            fn_802cc014(s, " %f", &p->xa4);
        } else if (fn_802d2188(key, "rgb_begin") == 0) {
            fn_802cc014(s, " %f", &p->x94);
        } else if (fn_802d2188(key, "rgb_finish") == 0) {
            fn_802cc014(s, " %f", &p->x98);
        } else if (fn_802d2188(key, "airresist_begin") == 0) {
            fn_802cc014(s, " %f", &p->xd8);
        } else if (fn_802d2188(key, "airresist_finish") == 0) {
            fn_802cc014(s, " %f", &p->xdc);
        } else if (fn_802d2188(key, "rotation_begin") == 0) {
            fn_802cc014(s, " %f", &p->x44);
        } else if (fn_802d2188(key, "rotation_finish") == 0) {
            fn_802cc014(s, " %f", &p->x48);
        } else if (fn_802d2188(key, "rotation_both_signs") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x4c = v0 != 0;
        } else if (fn_802d2188(key, "flip_horizontal") == 0) {
            p->x20 = 1;
        } else if (fn_802d2188(key, "random_flip_horizontal") == 0) {
            p->x20 = 2;
        } else if (fn_802d2188(key, "flip_vertical") == 0) {
            p->x24 = 1;
        } else if (fn_802d2188(key, "random_flip_vertical") == 0) {
            p->x24 = 2;
        } else if (fn_802d2188(key, "xscale_justification") == 0) {
            fn_802cc014(s, " %d", &p->xbc);
        } else if (fn_802d2188(key, "yscale_justification") == 0) {
            fn_802cc014(s, " %d", &p->xd0);
        } else if (fn_802d2188(key, "alpha_fadein_time") == 0) {
            fn_802cc014(s, " %f", &p->xa8);
        } else if (fn_802d2188(key, "samples") == 0) {
            int v0;
            fn_802cc014(s, " %d", &v0);
            p->x4 = v0;
        } else if (fn_802d2188(key, "texture") == 0) {
            fn_802cc014(s, " %s", name);
            *out = fn_8009c72c(o, name);
            for (i = 0; i < (u16)o->x18; i++) {
                if (fn_802d2188(o->x14[i].name, name) == 0) {
                    p->x6 = i;
                    return;
                }
            }
        } else if (fn_802d2188(key, "frame") == 0) {
            fn_802cc014(s, " %d", &p->x18);
            p->x1c = p->x18;
        } else if (fn_802d2188(key, "randomframe") == 0) {
            fn_802cc014(s, " %d %d", &p->x18, &p->x1c);
        } else if (fn_802d2188(key, "animnormal") == 0) {
            fn_802cc014(s, " %f %d %d", &p->x8, &p->xc, &p->x10);
            p->x14 = 1;
        } else if (fn_802d2188(key, "animrandom") == 0) {
            fn_802cc014(s, " %f %d %d", &p->x8, &p->xc, &p->x10);
            p->x14 = 2;
        } else if (fn_802d2188(key, "animpingpong") == 0) {
            fn_802cc014(s, " %f %d %d", &p->x8, &p->xc, &p->x10);
            p->x14 = 3;
        }
    }
}
