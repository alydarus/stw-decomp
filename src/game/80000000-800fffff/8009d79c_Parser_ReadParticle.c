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
/* the texts that stand before this function's own in the file, in the order of the DOL */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1",
    "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *earlierText[89] = {
    "GC_HW2_Release_Prefix.h", "data\\particles\\", "base_effects.txt", "effect_requirements.txt",
    "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\012",
    " %n", "%s%n", "samples", " %d", "dust", "standardgibs", "hydragibs", "gigantesgibs", "infernusgibs",
    "skeletalgibs", "explosionrings", "bloodpools", "objhighlights", "magicdust", "deathfog", "pickups", "torches",
    "envimpacts", "sparks", "arrowtrails", "bloodgush", "explosions", "flashes", "ballistatrails", "burningents",
    "gassedents", "vaporisedents", "groundfires", "hydrabreath", "fireballs", "sejanusfireballs", "priestessattack",
    "priestessdefend", "flamethrowers", "ladonbreath", "zombierise", "medusabeams", "dirtplumes", "shrines",
    "sejanusshields", "sejanusteleport", "characterbreath", "minataursnort", "aresfires", "hydrafires", "ladonbits",
    "powerdust", "steam", "priestesssteam", ".txt", "%d", "base_effect_materials.txt", "texture_requirements.txt",
    "additional_sample_materials.txt", "effect_list.txt", "app_smoke", "%s", "EMITTER", "PARTICLE", "}",
    "** WARNING: %s sample min start release rate greater than its max please fix this!! Swapping them for now\012",
    "** WARNING: %s sample min end release rate greater than its max please fix this!! Swapping them for now\012",
    "min_start_rel_rate", " %f", "max_start_rel_rate", "min_rel_rate", "min_end_rel_rate", "max_end_rel_rate",
    "max_rel_rate", "min_start_spawn_disp", " %f %f %f", "max_start_spawn_disp", "min_spawn_disp", "min_end_spawn_disp",
    "max_end_spawn_disp", "max_spawn_disp", "view_info", " %d %d %f %d %f", "using_worldwind", "start_mid_flow",
    "local_wind", "sequencial_emissions", "random_emissions", "synchronised_emissions",
};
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
