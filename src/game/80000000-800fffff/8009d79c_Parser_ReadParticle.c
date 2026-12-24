/* 8009d79c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Parser_ReadParticle */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
/* A particle of an effect file: the PARTICLE block read by 8009cc7c, one keyword a line. Every field has the name of the
   keyword that sets it ("start_density" sets the lowest and the highest one). Names of ours: samples .. texture index,
   anim_* and frame_* (keywords animnormal / animrandom / animpingpong and frame / randomframe). */
typedef struct ParticleDef {
    char p0[4];
    s16 samples;
    u16 texture;
    float anim_speed;
    int anim_first;
    int anim_last;
    int anim_mode;
    int frame_min;
    int frame_max;
    int flip_horizontal;
    int flip_vertical;
    float min_lifetime;
    float max_lifetime;
    u8 min_start_rotation;
    u8 max_start_rotation;
    char p32[2];
    float min_start_rotation_speed;
    float max_start_rotation_speed;
    float min_end_rotation_speed;
    float max_end_rotation_speed;
    float rotation_begin;
    float rotation_finish;
    u8 rotation_both_signs;
    char p4d[3];
    float min_velocity_x;
    float min_velocity_y;
    float min_velocity_z;
    char p5c[4];
    float max_velocity_x;
    float max_velocity_y;
    float max_velocity_z;
    char p6c[4];
    float min_start_density;
    float max_start_density;
    float min_end_density;
    float max_end_density;
    float density_begin;
    float density_finish;
    u8 min_start_red;
    u8 min_start_green;
    u8 min_start_blue;
    u8 max_start_red;
    u8 max_start_green;
    u8 max_start_blue;
    u8 min_end_red;
    u8 min_end_green;
    u8 min_end_blue;
    u8 max_end_red;
    u8 max_end_green;
    u8 max_end_blue;
    float rgb_begin;
    float rgb_finish;
    u8 min_start_alpha;
    u8 max_start_alpha;
    u8 min_end_alpha;
    u8 max_end_alpha;
    float alpha_begin;
    float alpha_finish;
    float alpha_fadein_time;
    s16 min_start_x_size;
    s16 max_start_x_size;
    s16 min_end_x_size;
    s16 max_end_x_size;
    float x_size_begin;
    float x_size_finish;
    int xscale_justification;
    s16 min_start_y_size;
    s16 max_start_y_size;
    s16 min_end_y_size;
    s16 max_end_y_size;
    float y_size_begin;
    float y_size_finish;
    int yscale_justification;
    u8 min_start_air_resist;
    u8 max_start_air_resist;
    u8 min_end_air_resist;
    u8 max_end_air_resist;
    float airresist_begin;
    float airresist_finish;
    float turbulence;
} ParticleDef;
typedef struct TextureEntry { char p0[4]; char *name; char p8[0x14]; } TextureEntry;
typedef struct EffectLoader { char p0[0x14]; TextureEntry *textures; unsigned texture_count; } EffectLoader;
extern int sscanf(const char *, const char *, ...);
extern int stricmp(const char *, const char *);
extern void *Parser_AddTexture(EffectLoader *, char *);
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
void Parser_ReadParticle(EffectLoader *loader, char *line, ParticleDef *particle, void **out) {
    char name[256];
    char key[4096];
    int length;
    u16 i;
    length = 0;
    if (sscanf(line, "%s%n", key, &length) == 1) {
        line += length;
        if (stricmp(key, "min_lifetime") == 0) {
            sscanf(line, " %f", &particle->min_lifetime);
        } else if (stricmp(key, "max_lifetime") == 0) {
            sscanf(line, " %f", &particle->max_lifetime);
        } else if (stricmp(key, "min_velocity") == 0) {
            sscanf(line, " %f %f %f", &particle->min_velocity_x, &particle->min_velocity_y, &particle->min_velocity_z);
        } else if (stricmp(key, "max_velocity") == 0) {
            sscanf(line, " %f %f %f", &particle->max_velocity_x, &particle->max_velocity_y, &particle->max_velocity_z);
        } else if (stricmp(key, "min_start_density") == 0) {
            sscanf(line, " %f", &particle->min_start_density);
        } else if (stricmp(key, "max_start_density") == 0) {
            sscanf(line, " %f", &particle->max_start_density);
        } else if (stricmp(key, "start_density") == 0) {
            sscanf(line, " %f", &particle->min_start_density);
            particle->max_start_density = particle->min_start_density;
        } else if (stricmp(key, "min_end_density") == 0) {
            sscanf(line, " %f", &particle->min_end_density);
        } else if (stricmp(key, "max_end_density") == 0) {
            sscanf(line, " %f", &particle->max_end_density);
        } else if (stricmp(key, "end_density") == 0) {
            sscanf(line, " %f", &particle->min_end_density);
            particle->max_end_density = particle->min_end_density;
        } else if (stricmp(key, "min_start_x_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_x_size = value;
        } else if (stricmp(key, "max_start_x_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_start_x_size = value;
        } else if (stricmp(key, "start_x_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_x_size = particle->max_start_x_size = value;
        } else if (stricmp(key, "min_end_x_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_x_size = value;
        } else if (stricmp(key, "max_end_x_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_end_x_size = value;
        } else if (stricmp(key, "end_x_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_x_size = particle->max_end_x_size = value;
        } else if (stricmp(key, "min_start_y_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_y_size = value;
        } else if (stricmp(key, "max_start_y_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_start_y_size = value;
        } else if (stricmp(key, "start_y_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_y_size = particle->max_start_y_size = value;
        } else if (stricmp(key, "min_end_y_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_y_size = value;
        } else if (stricmp(key, "max_end_y_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_end_y_size = value;
        } else if (stricmp(key, "end_y_size") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_y_size = particle->max_end_y_size = value;
        } else if (stricmp(key, "min_start_rgb") == 0) {
            int red;
            int green;
            int blue;
            sscanf(line, " %d %d %d", &red, &green, &blue);
            particle->min_start_red = red;
            particle->min_start_green = green;
            particle->min_start_blue = blue;
        } else if (stricmp(key, "max_start_rgb") == 0) {
            int red;
            int green;
            int blue;
            sscanf(line, " %d %d %d", &red, &green, &blue);
            particle->max_start_red = red;
            particle->max_start_green = green;
            particle->max_start_blue = blue;
        } else if (stricmp(key, "start_rgb") == 0) {
            int red;
            int green;
            int blue;
            sscanf(line, " %d %d %d", &red, &green, &blue);
            particle->min_start_red = red;
            particle->min_start_green = green;
            particle->min_start_blue = blue;
            particle->max_start_red = particle->min_start_red;
            particle->max_start_green = particle->min_start_green;
            particle->max_start_blue = particle->min_start_blue;
        } else if (stricmp(key, "min_end_rgb") == 0) {
            int red;
            int green;
            int blue;
            sscanf(line, " %d %d %d", &red, &green, &blue);
            particle->min_end_red = red;
            particle->min_end_green = green;
            particle->min_end_blue = blue;
        } else if (stricmp(key, "max_end_rgb") == 0) {
            int red;
            int green;
            int blue;
            sscanf(line, " %d %d %d", &red, &green, &blue);
            particle->max_end_red = red;
            particle->max_end_green = green;
            particle->max_end_blue = blue;
        } else if (stricmp(key, "end_rgb") == 0) {
            int red;
            int green;
            int blue;
            sscanf(line, " %d %d %d", &red, &green, &blue);
            particle->min_end_red = red;
            particle->min_end_green = green;
            particle->min_end_blue = blue;
            particle->max_end_red = particle->min_end_red;
            particle->max_end_green = particle->min_end_green;
            particle->max_end_blue = particle->min_end_blue;
        } else if (stricmp(key, "min_start_alpha") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_alpha = value;
        } else if (stricmp(key, "max_start_alpha") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_start_alpha = value;
        } else if (stricmp(key, "start_alpha") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_alpha = particle->max_start_alpha = value;
        } else if (stricmp(key, "min_end_alpha") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_alpha = value;
        } else if (stricmp(key, "max_end_alpha") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_end_alpha = value;
        } else if (stricmp(key, "end_alpha") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_alpha = particle->max_end_alpha = value;
        } else if (stricmp(key, "min_start_air_resist") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_air_resist = value;
        } else if (stricmp(key, "max_start_air_resist") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_start_air_resist = value;
        } else if (stricmp(key, "start_air_resist") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_air_resist = particle->max_start_air_resist = value;
        } else if (stricmp(key, "min_end_air_resist") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_air_resist = value;
        } else if (stricmp(key, "max_end_air_resist") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_end_air_resist = value;
        } else if (stricmp(key, "end_air_resist") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_end_air_resist = particle->max_end_air_resist = value;
        } else if (stricmp(key, "min_start_rotation") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_rotation = value;
        } else if (stricmp(key, "max_start_rotation") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->max_start_rotation = value;
        } else if (stricmp(key, "start_rotation") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->min_start_rotation = particle->max_start_rotation = value;
        } else if (stricmp(key, "min_start_rotation_speed") == 0) {
            sscanf(line, " %f", &particle->min_start_rotation_speed);
        } else if (stricmp(key, "max_start_rotation_speed") == 0) {
            sscanf(line, " %f", &particle->max_start_rotation_speed);
        } else if (stricmp(key, "start_rotation_speed") == 0) {
            sscanf(line, " %f", &particle->min_start_rotation_speed);
            particle->max_start_rotation_speed = particle->min_start_rotation_speed;
        } else if (stricmp(key, "min_end_rotation_speed") == 0) {
            sscanf(line, " %f", &particle->min_end_rotation_speed);
        } else if (stricmp(key, "max_end_rotation_speed") == 0) {
            sscanf(line, " %f", &particle->max_end_rotation_speed);
        } else if (stricmp(key, "end_rotation_speed") == 0) {
            sscanf(line, " %f", &particle->min_end_rotation_speed);
            particle->max_end_rotation_speed = particle->min_end_rotation_speed;
        } else if (stricmp(key, "turbulence") == 0) {
            sscanf(line, " %f", &particle->turbulence);
        } else if (stricmp(key, "density_begin") == 0) {
            sscanf(line, " %f", &particle->density_begin);
        } else if (stricmp(key, "density_finish") == 0) {
            sscanf(line, " %f", &particle->density_finish);
        } else if (stricmp(key, "x_size_begin") == 0) {
            sscanf(line, " %f", &particle->x_size_begin);
        } else if (stricmp(key, "x_size_finish") == 0) {
            sscanf(line, " %f", &particle->x_size_finish);
        } else if (stricmp(key, "y_size_begin") == 0) {
            sscanf(line, " %f", &particle->y_size_begin);
        } else if (stricmp(key, "y_size_finish") == 0) {
            sscanf(line, " %f", &particle->y_size_finish);
        } else if (stricmp(key, "alpha_begin") == 0) {
            sscanf(line, " %f", &particle->alpha_begin);
        } else if (stricmp(key, "alpha_finish") == 0) {
            sscanf(line, " %f", &particle->alpha_finish);
        } else if (stricmp(key, "rgb_begin") == 0) {
            sscanf(line, " %f", &particle->rgb_begin);
        } else if (stricmp(key, "rgb_finish") == 0) {
            sscanf(line, " %f", &particle->rgb_finish);
        } else if (stricmp(key, "airresist_begin") == 0) {
            sscanf(line, " %f", &particle->airresist_begin);
        } else if (stricmp(key, "airresist_finish") == 0) {
            sscanf(line, " %f", &particle->airresist_finish);
        } else if (stricmp(key, "rotation_begin") == 0) {
            sscanf(line, " %f", &particle->rotation_begin);
        } else if (stricmp(key, "rotation_finish") == 0) {
            sscanf(line, " %f", &particle->rotation_finish);
        } else if (stricmp(key, "rotation_both_signs") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->rotation_both_signs = value != 0;
        } else if (stricmp(key, "flip_horizontal") == 0) {
            particle->flip_horizontal = 1;
        } else if (stricmp(key, "random_flip_horizontal") == 0) {
            particle->flip_horizontal = 2;
        } else if (stricmp(key, "flip_vertical") == 0) {
            particle->flip_vertical = 1;
        } else if (stricmp(key, "random_flip_vertical") == 0) {
            particle->flip_vertical = 2;
        } else if (stricmp(key, "xscale_justification") == 0) {
            sscanf(line, " %d", &particle->xscale_justification);
        } else if (stricmp(key, "yscale_justification") == 0) {
            sscanf(line, " %d", &particle->yscale_justification);
        } else if (stricmp(key, "alpha_fadein_time") == 0) {
            sscanf(line, " %f", &particle->alpha_fadein_time);
        } else if (stricmp(key, "samples") == 0) {
            int value;
            sscanf(line, " %d", &value);
            particle->samples = value;
        } else if (stricmp(key, "texture") == 0) {
            sscanf(line, " %s", name);
            *out = Parser_AddTexture(loader, name);
            for (i = 0; i < (u16)loader->texture_count; i++) {
                if (stricmp(loader->textures[i].name, name) == 0) {
                    particle->texture = i;
                    return;
                }
            }
        } else if (stricmp(key, "frame") == 0) {
            sscanf(line, " %d", &particle->frame_min);
            particle->frame_max = particle->frame_min;
        } else if (stricmp(key, "randomframe") == 0) {
            sscanf(line, " %d %d", &particle->frame_min, &particle->frame_max);
        } else if (stricmp(key, "animnormal") == 0) {
            sscanf(line, " %f %d %d", &particle->anim_speed, &particle->anim_first, &particle->anim_last);
            particle->anim_mode = 1;
        } else if (stricmp(key, "animrandom") == 0) {
            sscanf(line, " %f %d %d", &particle->anim_speed, &particle->anim_first, &particle->anim_last);
            particle->anim_mode = 2;
        } else if (stricmp(key, "animpingpong") == 0) {
            sscanf(line, " %f %d %d", &particle->anim_speed, &particle->anim_first, &particle->anim_last);
            particle->anim_mode = 3;
        }
    }
}
