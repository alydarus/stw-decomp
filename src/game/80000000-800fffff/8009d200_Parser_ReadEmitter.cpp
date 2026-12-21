/* ReadEmitter__6ParserFPcP7Emitter @ 8009d200 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009d200; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Reads one line of the EMITTER block of an effect file: a keyword and its values. The caller 8009cc7c recognises the
   block by the word "EMITTER". Every field is named after the keyword that fills it. */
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
static const char *earlierText[67] = {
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
};
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
};
/* the EMITTER block of an effect file; the names are its keywords (8009d200) */
struct Emitter {
    f32 min_start_rel_rate, max_start_rel_rate, min_end_rel_rate, max_end_rel_rate;
    Vec4 min_start_spawn_disp, max_start_spawn_disp, min_end_spawn_disp, max_end_spawn_disp;
    u8 has_view_info;
    u8 view_a, view_b;
    f32 view_x54;
    s32 view_x58;
    f32 view_x5c;
    u8 using_worldwind : 1;
    u8 start_mid_flow : 1;
    Vec4 local_wind;
    s32 emissions;    /* 0 sequencial, 1 random, 2 synchronised */
    Emitter();
};
struct Parser {
    void ReadEmitter(char *line, Emitter *emitter);
};
extern "C" {
int sscanf(const char *, const char *, ...);
int stricmp(const char *, const char *);
int fn_802d2168(const char *, const char *, unsigned long);    /* the DOL calls 802d2168 here (a thunk to 802c8c6c), not MSL strncmp */
unsigned long strlen(const char *);
}
void Parser::ReadEmitter(char *src, Emitter *p)
{
    int n;
    char buf[4096];
    int a;
    int b;
    int c;
    int d;
    n = 0;
    if (sscanf(src, "%s%n", buf, &n) == 1) {
        src += n;
        if (stricmp(buf, "min_start_rel_rate") == 0) {
            sscanf(src, " %f", &p->min_start_rel_rate);
        } else if (stricmp(buf, "max_start_rel_rate") == 0) {
            sscanf(src, " %f", &p->max_start_rel_rate);
        } else if (stricmp(buf, "min_rel_rate") == 0) {
            sscanf(src, " %f", &p->min_start_rel_rate);
            p->max_start_rel_rate = p->min_start_rel_rate;
        } else if (stricmp(buf, "min_end_rel_rate") == 0) {
            sscanf(src, " %f", &p->min_end_rel_rate);
        } else if (stricmp(buf, "max_end_rel_rate") == 0) {
            sscanf(src, " %f", &p->max_end_rel_rate);
        } else if (stricmp(buf, "max_rel_rate") == 0) {
            sscanf(src, " %f", &p->min_end_rel_rate);
            p->max_end_rel_rate = p->min_end_rel_rate;
        } else if (stricmp(buf, "min_start_spawn_disp") == 0) {
            sscanf(src, " %f %f %f", &p->min_start_spawn_disp.x, &p->min_start_spawn_disp.y, &p->min_start_spawn_disp.z);
        } else if (stricmp(buf, "max_start_spawn_disp") == 0) {
            sscanf(src, " %f %f %f", &p->max_start_spawn_disp.x, &p->max_start_spawn_disp.y, &p->max_start_spawn_disp.z);
        } else if (stricmp(buf, "min_spawn_disp") == 0) {
            sscanf(src, " %f %f %f", &p->min_start_spawn_disp.x, &p->min_start_spawn_disp.y, &p->min_start_spawn_disp.z);
            p->min_end_spawn_disp.x = p->min_start_spawn_disp.x;
            p->min_end_spawn_disp.y = p->min_start_spawn_disp.y;
            p->min_end_spawn_disp.z = p->min_start_spawn_disp.z;
            p->min_end_spawn_disp.w = p->min_start_spawn_disp.w;
        } else if (stricmp(buf, "min_end_spawn_disp") == 0) {
            sscanf(src, " %f %f %f", &p->min_end_spawn_disp.x, &p->min_end_spawn_disp.y, &p->min_end_spawn_disp.z);
        } else if (stricmp(buf, "max_end_spawn_disp") == 0) {
            sscanf(src, " %f %f %f", &p->max_end_spawn_disp.x, &p->max_end_spawn_disp.y, &p->max_end_spawn_disp.z);
        } else if (stricmp(buf, "max_spawn_disp") == 0) {
            sscanf(src, " %f %f %f", &p->max_start_spawn_disp.x, &p->max_start_spawn_disp.y, &p->max_start_spawn_disp.z);
            p->max_end_spawn_disp.x = p->max_start_spawn_disp.x;
            p->max_end_spawn_disp.y = p->max_start_spawn_disp.y;
            p->max_end_spawn_disp.z = p->max_start_spawn_disp.z;
            p->max_end_spawn_disp.w = p->max_start_spawn_disp.w;
        } else if (stricmp(buf, "view_info") == 0) {
            p->has_view_info = 1;
            sscanf(src, " %d %d %f %d %f", &a, &b, &p->view_x54, &p->view_x58, &p->view_x5c);
            p->view_a = a != 0;
            p->view_b = b != 0;
        } else if (stricmp(buf, "using_worldwind") == 0) {
            sscanf(src, " %d", &c);
            p->using_worldwind = c != 0;
        } else if (fn_802d2168(buf, "start_mid_flow", strlen("start_mid_flow")) == 0) {
            sscanf(src, " %d", &d);
            p->start_mid_flow = d != 0;
        } else if (stricmp(buf, "local_wind") == 0) {
            sscanf(src, " %f %f %f", &p->local_wind.x, &p->local_wind.y, &p->local_wind.z);
        } else if (stricmp(buf, "sequencial_emissions") == 0) {
            p->emissions = 0;
        } else if (stricmp(buf, "random_emissions") == 0) {
            p->emissions = 1;
        } else if (stricmp(buf, "synchronised_emissions") == 0) {
            p->emissions = 2;
        }
    }
}
