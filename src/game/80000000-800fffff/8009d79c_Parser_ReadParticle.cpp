/* ReadParticle__6ParserFPcP8ParticlePPc @ 8009d79c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009d79c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Reads one line of the PARTICLE block of an effect file: a keyword and its values. The caller 8009cc7c recognises the
   block by the word "PARTICLE". Every field is named after the keyword that fills it. */
#include "match/ctx.h"

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f4a62 */
static const char *earlierText[89] = {
    "GC_HW2_Release_Prefix.h",
    "data\\particles\\",
    "base_effects.txt",
    "effect_requirements.txt",
    "Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\n",
    " %n",
    "%s%n",
    "samples",
    " %d",
    "dust",
    "standardgibs",
    "hydragibs",
    "gigantesgibs",
    "infernusgibs",
    "skeletalgibs",
    "explosionrings",
    "bloodpools",
    "objhighlights",
    "magicdust",
    "deathfog",
    "pickups",
    "torches",
    "envimpacts",
    "sparks",
    "arrowtrails",
    "bloodgush",
    "explosions",
    "flashes",
    "ballistatrails",
    "burningents",
    "gassedents",
    "vaporisedents",
    "groundfires",
    "hydrabreath",
    "fireballs",
    "sejanusfireballs",
    "priestessattack",
    "priestessdefend",
    "flamethrowers",
    "ladonbreath",
    "zombierise",
    "medusabeams",
    "dirtplumes",
    "shrines",
    "sejanusshields",
    "sejanusteleport",
    "characterbreath",
    "minataursnort",
    "aresfires",
    "hydrafires",
    "ladonbits",
    "powerdust",
    "steam",
    "priestesssteam",
    ".txt",
    "%d",
    "base_effect_materials.txt",
    "texture_requirements.txt",
    "additional_sample_materials.txt",
    "effect_list.txt",
    "app_smoke",
    "%s",
    "EMITTER",
    "PARTICLE",
    "}",
    "** WARNING: %s sample min start release rate greater than its max please fix this!! Swapping them for now\n",
    "** WARNING: %s sample min end release rate greater than its max please fix this!! Swapping them for now\n",
    "min_start_rel_rate",
    " %f",
    "max_start_rel_rate",
    "min_rel_rate",
    "min_end_rel_rate",
    "max_end_rel_rate",
    "max_rel_rate",
    "min_start_spawn_disp",
    " %f %f %f",
    "max_start_spawn_disp",
    "min_spawn_disp",
    "min_end_spawn_disp",
    "max_end_spawn_disp",
    "max_spawn_disp",
    "view_info",
    " %d %d %f %d %f",
    "using_worldwind",
    "start_mid_flow",
    "local_wind",
    "sequencial_emissions",
    "random_emissions",
    "synchronised_emissions",
};
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
};
/* the PARTICLE block of an effect file; the names are its keywords (8009d79c) */
struct Lifetime { f32 min, max; };
struct Rotation {
    u8 min_start, max_start;
    f32 min_start_speed, max_start_speed, min_end_speed, max_end_speed;
    f32 begin, finish;
    u8 both_signs;
};
struct Density { f32 min_start, max_start, min_end, max_end, begin, finish; };
struct Rgb {
    u8 min_start[3], max_start[3], min_end[3], max_end[3];
    f32 begin, finish;
};
struct Alpha {
    u8 min_start, max_start, min_end, max_end;
    f32 begin, finish;
    f32 fadein_time;
};
struct Size {
    s16 min_start, max_start, min_end, max_end;
    f32 begin, finish;
    s32 justification;
};
struct AirResist {
    u8 min_start, max_start, min_end, max_end;
    f32 begin, finish;
};
/* a group like the others: the copy at 8009efb0 moves it as a word, where a plain float member goes through an FPR */
struct Turbulence { f32 x0; };
struct Particle {
    s32 x0;
    s16 samples;
    u16 texture;    /* index in the parser's entry array */
    f32 anim_x8;    /* the three numbers of animnormal, animrandom and animpingpong */
    s32 anim_xc, anim_x10;
    s32 anim_mode;    /* 1 animnormal, 2 animrandom, 3 animpingpong */
    s32 min_frame, max_frame;
    s32 flip_horizontal, flip_vertical;    /* 1 always, 2 random */
    Lifetime lifetime;
    Rotation rotation;
    Vec4 min_velocity, max_velocity;
    Density density;
    Rgb rgb;
    Alpha alpha;
    Size x_size, y_size;
    AirResist air_resist;
    Turbulence turbulence;
    Particle();
};
struct Entry { char p0[4]; char *name; char p8[0x1c - 8]; };
struct EntryArray {
    Entry *data;
    u32 count;
};
struct Parser {
    char p0[0x14];
    EntryArray entries;
    void ReadParticle(char *line, Particle *particle, char **newTexture);
};
extern "C" char *fn_8009c72c(Parser *, char *);
extern "C" int sscanf(const char *, const char *, ...);
extern "C" int stricmp(const char *, const char *);
void Parser::ReadParticle(char *s, Particle *p, char **newTexture) {
    char name[256];
    char key[4096];
    int n;
    u16 i;
    n = 0;
    if (sscanf(s, "%s%n", key, &n) == 1) {
        s += n;
        if (stricmp(key, "min_lifetime") == 0) {
            sscanf(s, " %f", &p->lifetime.min);
        } else if (stricmp(key, "max_lifetime") == 0) {
            sscanf(s, " %f", &p->lifetime.max);
        } else if (stricmp(key, "min_velocity") == 0) {
            sscanf(s, " %f %f %f", &p->min_velocity.x, &p->min_velocity.y, &p->min_velocity.z);
        } else if (stricmp(key, "max_velocity") == 0) {
            sscanf(s, " %f %f %f", &p->max_velocity.x, &p->max_velocity.y, &p->max_velocity.z);
        } else if (stricmp(key, "min_start_density") == 0) {
            sscanf(s, " %f", &p->density.min_start);
        } else if (stricmp(key, "max_start_density") == 0) {
            sscanf(s, " %f", &p->density.max_start);
        } else if (stricmp(key, "start_density") == 0) {
            sscanf(s, " %f", &p->density.min_start);
            p->density.max_start = p->density.min_start;
        } else if (stricmp(key, "min_end_density") == 0) {
            sscanf(s, " %f", &p->density.min_end);
        } else if (stricmp(key, "max_end_density") == 0) {
            sscanf(s, " %f", &p->density.max_end);
        } else if (stricmp(key, "end_density") == 0) {
            sscanf(s, " %f", &p->density.min_end);
            p->density.max_end = p->density.min_end;
        } else if (stricmp(key, "min_start_x_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->x_size.min_start = a;
        } else if (stricmp(key, "max_start_x_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->x_size.max_start = a;
        } else if (stricmp(key, "start_x_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->x_size.min_start = p->x_size.max_start = a;
        } else if (stricmp(key, "min_end_x_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->x_size.min_end = a;
        } else if (stricmp(key, "max_end_x_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->x_size.max_end = a;
        } else if (stricmp(key, "end_x_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->x_size.min_end = p->x_size.max_end = a;
        } else if (stricmp(key, "min_start_y_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->y_size.min_start = a;
        } else if (stricmp(key, "max_start_y_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->y_size.max_start = a;
        } else if (stricmp(key, "start_y_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->y_size.min_start = p->y_size.max_start = a;
        } else if (stricmp(key, "min_end_y_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->y_size.min_end = a;
        } else if (stricmp(key, "max_end_y_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->y_size.max_end = a;
        } else if (stricmp(key, "end_y_size") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->y_size.min_end = p->y_size.max_end = a;
        } else if (stricmp(key, "min_start_rgb") == 0) {
            int a;
            int b;
            int c;
            sscanf(s, " %d %d %d", &a, &b, &c);
            p->rgb.min_start[0] = a;
            p->rgb.min_start[1] = b;
            p->rgb.min_start[2] = c;
        } else if (stricmp(key, "max_start_rgb") == 0) {
            int a;
            int b;
            int c;
            sscanf(s, " %d %d %d", &a, &b, &c);
            p->rgb.max_start[0] = a;
            p->rgb.max_start[1] = b;
            p->rgb.max_start[2] = c;
        } else if (stricmp(key, "start_rgb") == 0) {
            int a;
            int b;
            int c;
            sscanf(s, " %d %d %d", &a, &b, &c);
            p->rgb.min_start[0] = a;
            p->rgb.min_start[1] = b;
            p->rgb.min_start[2] = c;
            p->rgb.max_start[0] = p->rgb.min_start[0];
            p->rgb.max_start[1] = p->rgb.min_start[1];
            p->rgb.max_start[2] = p->rgb.min_start[2];
        } else if (stricmp(key, "min_end_rgb") == 0) {
            int a;
            int b;
            int c;
            sscanf(s, " %d %d %d", &a, &b, &c);
            p->rgb.min_end[0] = a;
            p->rgb.min_end[1] = b;
            p->rgb.min_end[2] = c;
        } else if (stricmp(key, "max_end_rgb") == 0) {
            int a;
            int b;
            int c;
            sscanf(s, " %d %d %d", &a, &b, &c);
            p->rgb.max_end[0] = a;
            p->rgb.max_end[1] = b;
            p->rgb.max_end[2] = c;
        } else if (stricmp(key, "end_rgb") == 0) {
            int a;
            int b;
            int c;
            sscanf(s, " %d %d %d", &a, &b, &c);
            p->rgb.min_end[0] = a;
            p->rgb.min_end[1] = b;
            p->rgb.min_end[2] = c;
            p->rgb.max_end[0] = p->rgb.min_end[0];
            p->rgb.max_end[1] = p->rgb.min_end[1];
            p->rgb.max_end[2] = p->rgb.min_end[2];
        } else if (stricmp(key, "min_start_alpha") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->alpha.min_start = a;
        } else if (stricmp(key, "max_start_alpha") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->alpha.max_start = a;
        } else if (stricmp(key, "start_alpha") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->alpha.min_start = p->alpha.max_start = a;
        } else if (stricmp(key, "min_end_alpha") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->alpha.min_end = a;
        } else if (stricmp(key, "max_end_alpha") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->alpha.max_end = a;
        } else if (stricmp(key, "end_alpha") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->alpha.min_end = p->alpha.max_end = a;
        } else if (stricmp(key, "min_start_air_resist") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->air_resist.min_start = a;
        } else if (stricmp(key, "max_start_air_resist") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->air_resist.max_start = a;
        } else if (stricmp(key, "start_air_resist") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->air_resist.min_start = p->air_resist.max_start = a;
        } else if (stricmp(key, "min_end_air_resist") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->air_resist.min_end = a;
        } else if (stricmp(key, "max_end_air_resist") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->air_resist.max_end = a;
        } else if (stricmp(key, "end_air_resist") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->air_resist.min_end = p->air_resist.max_end = a;
        } else if (stricmp(key, "min_start_rotation") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->rotation.min_start = a;
        } else if (stricmp(key, "max_start_rotation") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->rotation.max_start = a;
        } else if (stricmp(key, "start_rotation") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->rotation.min_start = p->rotation.max_start = a;
        } else if (stricmp(key, "min_start_rotation_speed") == 0) {
            sscanf(s, " %f", &p->rotation.min_start_speed);
        } else if (stricmp(key, "max_start_rotation_speed") == 0) {
            sscanf(s, " %f", &p->rotation.max_start_speed);
        } else if (stricmp(key, "start_rotation_speed") == 0) {
            sscanf(s, " %f", &p->rotation.min_start_speed);
            p->rotation.max_start_speed = p->rotation.min_start_speed;
        } else if (stricmp(key, "min_end_rotation_speed") == 0) {
            sscanf(s, " %f", &p->rotation.min_end_speed);
        } else if (stricmp(key, "max_end_rotation_speed") == 0) {
            sscanf(s, " %f", &p->rotation.max_end_speed);
        } else if (stricmp(key, "end_rotation_speed") == 0) {
            sscanf(s, " %f", &p->rotation.min_end_speed);
            p->rotation.max_end_speed = p->rotation.min_end_speed;
        } else if (stricmp(key, "turbulence") == 0) {
            sscanf(s, " %f", &p->turbulence.x0);
        } else if (stricmp(key, "density_begin") == 0) {
            sscanf(s, " %f", &p->density.begin);
        } else if (stricmp(key, "density_finish") == 0) {
            sscanf(s, " %f", &p->density.finish);
        } else if (stricmp(key, "x_size_begin") == 0) {
            sscanf(s, " %f", &p->x_size.begin);
        } else if (stricmp(key, "x_size_finish") == 0) {
            sscanf(s, " %f", &p->x_size.finish);
        } else if (stricmp(key, "y_size_begin") == 0) {
            sscanf(s, " %f", &p->y_size.begin);
        } else if (stricmp(key, "y_size_finish") == 0) {
            sscanf(s, " %f", &p->y_size.finish);
        } else if (stricmp(key, "alpha_begin") == 0) {
            sscanf(s, " %f", &p->alpha.begin);
        } else if (stricmp(key, "alpha_finish") == 0) {
            sscanf(s, " %f", &p->alpha.finish);
        } else if (stricmp(key, "rgb_begin") == 0) {
            sscanf(s, " %f", &p->rgb.begin);
        } else if (stricmp(key, "rgb_finish") == 0) {
            sscanf(s, " %f", &p->rgb.finish);
        } else if (stricmp(key, "airresist_begin") == 0) {
            sscanf(s, " %f", &p->air_resist.begin);
        } else if (stricmp(key, "airresist_finish") == 0) {
            sscanf(s, " %f", &p->air_resist.finish);
        } else if (stricmp(key, "rotation_begin") == 0) {
            sscanf(s, " %f", &p->rotation.begin);
        } else if (stricmp(key, "rotation_finish") == 0) {
            sscanf(s, " %f", &p->rotation.finish);
        } else if (stricmp(key, "rotation_both_signs") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->rotation.both_signs = a != 0;
        } else if (stricmp(key, "flip_horizontal") == 0) {
            p->flip_horizontal = 1;
        } else if (stricmp(key, "random_flip_horizontal") == 0) {
            p->flip_horizontal = 2;
        } else if (stricmp(key, "flip_vertical") == 0) {
            p->flip_vertical = 1;
        } else if (stricmp(key, "random_flip_vertical") == 0) {
            p->flip_vertical = 2;
        } else if (stricmp(key, "xscale_justification") == 0) {
            sscanf(s, " %d", &p->x_size.justification);
        } else if (stricmp(key, "yscale_justification") == 0) {
            sscanf(s, " %d", &p->y_size.justification);
        } else if (stricmp(key, "alpha_fadein_time") == 0) {
            sscanf(s, " %f", &p->alpha.fadein_time);
        } else if (stricmp(key, "samples") == 0) {
            int a;
            sscanf(s, " %d", &a);
            p->samples = a;
        } else if (stricmp(key, "texture") == 0) {
            sscanf(s, " %s", name);
            *newTexture = fn_8009c72c(this, name);
            for (i = 0; i < (u16)entries.count; i++) {
                if (stricmp(entries.data[i].name, name) == 0) {
                    p->texture = i;
                    return;
                }
            }
        } else if (stricmp(key, "frame") == 0) {
            sscanf(s, " %d", &p->min_frame);
            p->max_frame = p->min_frame;
        } else if (stricmp(key, "randomframe") == 0) {
            sscanf(s, " %d %d", &p->min_frame, &p->max_frame);
        } else if (stricmp(key, "animnormal") == 0) {
            sscanf(s, " %f %d %d", &p->anim_x8, &p->anim_xc, &p->anim_x10);
            p->anim_mode = 1;
        } else if (stricmp(key, "animrandom") == 0) {
            sscanf(s, " %f %d %d", &p->anim_x8, &p->anim_xc, &p->anim_x10);
            p->anim_mode = 2;
        } else if (stricmp(key, "animpingpong") == 0) {
            sscanf(s, " %f %d %d", &p->anim_x8, &p->anim_xc, &p->anim_x10);
            p->anim_mode = 3;
        }
    }
}
