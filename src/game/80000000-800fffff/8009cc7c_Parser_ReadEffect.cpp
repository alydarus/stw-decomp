/* ReadEffect__6ParserFPcPPc @ 8009cc7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009cc7c__FP1OPcPv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Reads one file of effect_list.txt: a number, then the blocks "EMITTER {...}" and "PARTICLE {...}", and makes a
   particle system of them. Lines of the blocks go to 8009d200 and 8009d79c, whose keywords name the fields. The texture
   starts as the entry "app_smoke". */
/* Unset read in the original. At 8009cf78 f31 goes to local_wind.w (+0x70) before any assignment to f31. */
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
static const char *earlierText[60] = {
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
};
/* the open file; ctor 8000ba54, dtor 8000ba74, Close 8000bbc8. Fill reads the next part and returns 0 at the end */
struct PackedFile {
    s32 record;
    char p4[4];
    char *bufferEnd;
    char pc[4];
    char *end;
    char *next;
    char p18[4];
    PackedFile();
    virtual ~PackedFile();
    virtual u8 Open(char *name, int mode);
    virtual u8 Close();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual u8 Fill();
    char Get() {
        if (next == bufferEnd && !Fill()) return -1;
        return *next++;
    }
};
typedef struct Str { char *p; } Str;
extern "C" {
void fn_80007d68(Str *, char *);
char *fn_80008ab0(Str *);
void fn_80007fb4(Str *, int);
}
struct Vec4 {
    f32 x, y, z, w;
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
};
struct ParticleSystem;
struct ParticleSystemParts {
    s32 x0;    /* number in the first line of the file */
    Emitter *emitter;
    Particle *particle;
};
struct Entry { char p0[4]; char *name; char p8[0x1c - 8]; };
struct EntryArray {
    Entry *data;
    s32 count;
};
struct Parser {
    char p0[0x14];
    EntryArray entries;
    ParticleSystem *ReadEffect(char *name, char **newTexture);
    void ReadEmitter(char *line, Emitter *emitter);                             /* 0x8009d200 */
    void ReadParticle(char *line, Particle *particle, char **newTexture);       /* 0x8009d79c */
};
ParticleSystem *CreateParticleSystem(ParticleSystemParts *parts);    /* 0x8009a848 */
extern "C" {
extern char D_8031baa8[];    /* "particle_system_parser.cpp" */
void fn_8000ba54(PackedFile *);
void fn_8000ba74(PackedFile *, int);
int sscanf(const char *, const char *, ...);
int stricmp(const char *, const char *);
void *fn_80268b30(int, char *, const char *, int, int);
int fn_80268d78(void *);
void fn_8007bad8(const char *, ...);
}

ParticleSystem *Parser::ReadEffect(char *name, char **newTexture) {
    char line[0x1000];
    char key[0x1000];
    int fb[8];
    Vec4 tmp;
    int n;
    int cnt;
    Str s;
    u8 r;
    ParticleSystemParts *c;
    Emitter *smp;
    Particle *pt;
    u16 i;
    char *q;
    u8 state;
    char *p;
    char ch;
    u16 idx;
    float w;
    ParticleSystem *ret;
    fn_8000ba54((PackedFile *)fb);
    fn_80007d68(&s, name);
    r = ((PackedFile *)fb)->Open(fn_80008ab0(&s), 0);
    fn_80007fb4(&s, -1);
    if (!r) {
        fn_8000ba74((PackedFile *)fb, -1);
        return 0;
    }
    state = 2;
    c = 0;
    smp = 0;
    pt = 0;
    idx = 0;
    for (i = 0; i < (u16)entries.count; i++) {
        if (stricmp(entries.data[i].name, "app_smoke") == 0) {
            idx = i;
            break;
        }
    }
    while (((PackedFile *)fb)->next != ((PackedFile *)fb)->end) {
        p = line;
        do {
            ch = ((PackedFile *)fb)->Get();
            *p++ = ch;
        } while (ch != '\n' && ((PackedFile *)fb)->next != ((PackedFile *)fb)->end);
        *p = 0;
        q = line;
        n = 0;
        sscanf(q, " %n", &n);
        q += n;
        switch (state) {
        case 2:
            if (sscanf(q, "%d", &cnt) == 1) {
                ParticleSystemParts *nc = (ParticleSystemParts *)fn_80268b30(0xc, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x33, 4);
                if (nc) {
                    nc->emitter = 0;
                    nc->particle = 0;
                }
                c = nc;
                state = 3;
                c->x0 = cnt;
            }
            break;
        case 3:
            if (*q == '{') state = 4;
            break;
        case 4:
            if (sscanf(q, "%s", key) == 1) {
                if (stricmp(key, "EMITTER") == 0) {
                    Emitter *np = (Emitter *)fn_80268b30(0x78, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x33, 4);
                    if (np) {
                        np->has_view_info = 0;
                        np->view_x54 = 0.0f;
                        np->view_a = 0;
                        np->min_start_rel_rate = 0.0f;
                        np->max_start_rel_rate = 0.0f;
                        np->min_end_rel_rate = 0.0f;
                        np->max_end_rel_rate = 0.0f;
                        np->start_mid_flow = 0;
                        np->using_worldwind = 1;
                        np->emissions = 1;
                        np->local_wind.x = 0.0f;
                        np->local_wind.y = 0.0f;
                        np->local_wind.z = 0.0f;
                        np->local_wind.w = w;
                        {
                            Vec4 *pv = &tmp;
                            pv->x = np->local_wind.x;
                            pv->y = np->local_wind.y;
                            pv->z = np->local_wind.z;
                            pv->w = np->local_wind.w;
                        }
                    }
                    c->emitter = np;
                    smp = np;
                    state = 5;
                } else if (stricmp(key, "PARTICLE") == 0) {
                    Particle *nq = (Particle *)fn_80268b30(0xe4, D_8031baa8, "GC_HW2_Release_Prefix.h", 0x33, 4);
                    if (nq) {
                        nq->anim_x8 = 0.0f;
                        nq->anim_x10 = 0;
                        nq->anim_xc = 0;
                        nq->anim_mode = 0;
                        nq->max_frame = 0;
                        nq->min_frame = 0;
                        nq->density.begin = 0.0f;
                        nq->x_size.begin = 0.0f;
                        nq->y_size.begin = 0.0f;
                        nq->alpha.begin = 0.0f;
                        nq->rgb.begin = 0.0f;
                        nq->air_resist.begin = 0.0f;
                        nq->rotation.begin = 0.0f;
                        nq->density.finish = 1.0f;
                        nq->x_size.finish = 1.0f;
                        nq->y_size.finish = 1.0f;
                        nq->alpha.finish = 1.0f;
                        nq->rgb.finish = 1.0f;
                        nq->air_resist.finish = 1.0f;
                        nq->rotation.finish = 1.0f;
                        nq->rotation.both_signs = 0;
                        nq->x_size.justification = 0;
                        nq->y_size.justification = 0;
                        nq->alpha.fadein_time = 0.0f;
                        nq->max_frame = 0;
                        nq->min_frame = 0;
                        nq->samples = 1;
                    }
                    c->particle = nq;
                    pt = nq;
                    state = 7;
                } else if (stricmp(key, "}") == 0) {
                    state = 2;
                }
            }
            break;
        case 5:
            if (*q == '{') state = 6;
            break;
        case 6:
            if (*q == '}') state = 4;
            else ReadEmitter(q, smp);
            break;
        case 7:
            if (*q == '{') {
                pt->texture = idx;
                state = 8;
            }
            break;
        case 8:
            if (*q == '}') state = 4;
            else ReadParticle(q, pt, newTexture);
            break;
        }
    }
    if (smp->min_start_rel_rate > smp->max_start_rel_rate) {
        float t = smp->min_start_rel_rate;
        smp->min_start_rel_rate = smp->max_start_rel_rate;
        smp->max_start_rel_rate = t;
        fn_8007bad8("** WARNING: %s sample min start release rate greater than its max please fix this!! Swapping them for now\012", name);
    }
    if (smp->min_end_rel_rate > smp->max_end_rel_rate) {
        float t = smp->min_end_rel_rate;
        smp->min_end_rel_rate = smp->max_end_rel_rate;
        smp->max_end_rel_rate = t;
        fn_8007bad8("** WARNING: %s sample min end release rate greater than its max please fix this!! Swapping them for now\012", name);
    }
    ret = CreateParticleSystem(c);
    if (c) {
        if (c->emitter) fn_80268d78(c->emitter);
        if (c->particle) {
            Particle *z = c->particle;
            if (z) fn_80268d78(z);
        }
        fn_80268d78(c);
    }
    fn_8000ba74((PackedFile *)fb, -1);
    return ret;
}
