/* 8009cc7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Parser_ParseEffectFile */
/* Field names: the particle block has the names of the keywords that 8009d79c reads into it */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
extern void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 ");
    sink("PIXEL_FORMAT_565 ");
    sink("PIXEL_FORMAT_1555");
    sink("PIXEL_FORMAT_4444");
    sink("PIXEL_FORMAT_888 ");
    sink("PIXEL_FORMAT_8888");
    sink("PIXEL_FORMAT_X888");
    sink("PIXEL_FORMAT_GREY");
    sink("PIXEL_FORMAT_DXT1");
    sink("PIXEL_FORMAT_DXT2");
    sink("PIXEL_FORMAT_DXT3");
    sink("PIXEL_FORMAT_DXT4");
    sink("PIXEL_FORMAT_DXT5");
    sink("PIXEL_FORMAT_COUNT");
    sink("COMPRESSED_PIXEL_FORMAT_DXT1");
    sink("COMPRESSED_PIXEL_FORMAT_DXT3");
    sink("COMPRESSED_PIXEL_FORMAT_DXT5");
    sink("COMPRESSED_PIXEL_FORMAT_COUNT");
    sink("GC_HW2_Release_Prefix.h");
    sink("data\\particles\\");
    sink("base_effects.txt");
    sink("effect_requirements.txt");
    sink("Unable to open effect_requirements file! No effects will be available! - Should be located in your level particles dir\012");
    sink(" %n");
    sink("%s%n");
    sink("samples");
    sink(" %d");
    sink("dust");
    sink("standardgibs");
    sink("hydragibs");
    sink("gigantesgibs");
    sink("infernusgibs");
    sink("skeletalgibs");
    sink("explosionrings");
    sink("bloodpools");
    sink("objhighlights");
    sink("magicdust");
    sink("deathfog");
    sink("pickups");
    sink("torches");
    sink("envimpacts");
    sink("sparks");
    sink("arrowtrails");
    sink("bloodgush");
    sink("explosions");
    sink("flashes");
    sink("ballistatrails");
    sink("burningents");
    sink("gassedents");
    sink("vaporisedents");
    sink("groundfires");
    sink("hydrabreath");
    sink("fireballs");
    sink("sejanusfireballs");
    sink("priestessattack");
    sink("priestessdefend");
    sink("flamethrowers");
    sink("ladonbreath");
    sink("zombierise");
    sink("medusabeams");
    sink("dirtplumes");
    sink("shrines");
    sink("sejanusshields");
    sink("sejanusteleport");
    sink("characterbreath");
    sink("minataursnort");
    sink("aresfires");
    sink("hydrafires");
    sink("ladonbits");
    sink("powerdust");
    sink("steam");
    sink("priestesssteam");
    sink(".txt");
    sink("%d");
    sink("base_effect_materials.txt");
    sink("texture_requirements.txt");
    sink("additional_sample_materials.txt");
    sink("effect_list.txt");
}

struct F { char p0[8]; char *end; char pc[4]; char *eof; char *cur; char p18[4];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual u8 fill();
};
typedef struct Str { char *p; } Str;
typedef struct E { char p0[4]; char *name; char p8[0x14]; } E;
typedef struct O { char p0[0x14]; E *list; int n; } O;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct P {
    float min_start, max_start, min_end, max_end;
    float d10[16];
    u8 view, view_a, view_b, pad53;
    float v54;
    int v58;
    float v5c;
    u8 worldwind : 1;
    u8 midflow : 1;
    u8 pad60 : 6;
    V4 local_wind;
    int emissions;
} P;
typedef struct Q {
    char p0[4]; s16 samples; u16 texture; float anim_speed; int anim_first, anim_last, anim_mode, frame_min, frame_max;
    char p20[0x24]; float rotation_begin, rotation_finish; u8 rotation_both_signs; char p4d[0x33];
    float density_begin, density_finish; char p88[0xc]; float rgb_begin, rgb_finish; char p9c[4]; float alpha_begin, alpha_finish, alpha_fadein_time;
    char pac[8]; float x_size_begin, x_size_finish; int xscale_justification; char pc0[8]; float y_size_begin, y_size_finish; int yscale_justification; char pd4[4]; float airresist_begin, airresist_finish; char pe0[4];
} Q;
typedef struct C { int n; P *p; Q *q; } C;
extern char D_8031baa8[];
extern "C" void __ct__10PackedFileFv(F *);
extern "C" void __dt__10PackedFileFv(F *, int);
extern "C" void __ct__10UNI_STRINGFPCc(Str *, char *);
extern "C" char *c_str__10UNI_STRINGFv(Str *);
extern "C" void __dt__10UNI_STRINGFv(Str *, int);
extern "C" int sscanf(char *, const char *, ...);
extern "C" int stricmp(const char *, const char *);
extern "C" void *Memory_Alloc(int, char *, const char *, int, int);
extern "C" int Memory_Free(void *);
extern "C" void Debug_Printf(const char *, ...);
extern "C" void *CreateParticleSystem__FP19ParticleSystemParts(C *);
extern "C" void ReadEmitter__6ParserFPcP7Emitter(O *, char *, P *);
extern "C" void Parser_ReadParticle(O *, char *, Q *, void *);

static inline char getc_(F *f) {
    if (f->cur == f->end && !f->fill()) return -1;
    return *f->cur++;
}

extern "C" void *Parser_ParseEffectFile(O *o, char *name, void *arg) {
    char line[0x1000];
    char key[0x1000];
    int fb[8];
    V4 tmp;
    int n;
    int cnt;
    Str s;
    u8 r;
    C *c;
    P *smp;
    Q *pt;
    u16 i;
    char *q;
    u8 state;
    char *p;
    char ch;
    u16 idx;
    float w;
    void *ret;
    __ct__10PackedFileFv((F *)fb);
    __ct__10UNI_STRINGFPCc(&s, name);
    r = ((F *)fb)->open(c_str__10UNI_STRINGFv(&s), 0);
    __dt__10UNI_STRINGFv(&s, -1);
    if (!r) {
        __dt__10PackedFileFv((F *)fb, -1);
        return 0;
    }
    state = 2;
    c = 0;
    smp = 0;
    pt = 0;
    idx = 0;
    for (i = 0; i < (u16)o->n; i++) {
        if (stricmp(o->list[i].name, "app_smoke") == 0) {
            idx = i;
            break;
        }
    }
    while (((F *)fb)->cur != ((F *)fb)->eof) {
        p = line;
        do {
            ch = getc_((F *)fb);
            *p++ = ch;
        } while (ch != '\n' && ((F *)fb)->cur != ((F *)fb)->eof);
        *p = 0;
        q = line;
        n = 0;
        sscanf(q, " %n", &n);
        q += n;
        switch (state) {
        case 2:
            if (sscanf(q, "%d", &cnt) == 1) {
                C *nc = (C *)Memory_Alloc(sizeof(C), D_8031baa8, "GC_HW2_Release_Prefix.h", 0x33, 4);
                if (nc) {
                    nc->p = 0;
                    nc->q = 0;
                }
                c = nc;
                state = 3;
                c->n = cnt;
            }
            break;
        case 3:
            if (*q == '{') state = 4;
            break;
        case 4:
            if (sscanf(q, "%s", key) == 1) {
                if (stricmp(key, "EMITTER") == 0) {
                    P *np = (P *)Memory_Alloc(sizeof(P), D_8031baa8, "GC_HW2_Release_Prefix.h", 0x33, 4);
                    if (np) {
                        np->view = 0;
                        np->v54 = 0.0f;
                        np->view_a = 0;
                        np->min_start = 0.0f;
                        np->max_start = 0.0f;
                        np->min_end = 0.0f;
                        np->max_end = 0.0f;
                        np->midflow = 0;
                        np->worldwind = 1;
                        np->emissions = 1;
                        np->local_wind.x = 0.0f;
                        np->local_wind.y = 0.0f;
                        np->local_wind.z = 0.0f;
                        np->local_wind.w = w;
                        {
                            V4 *pv = &tmp;
                            pv->x = np->local_wind.x;
                            pv->y = np->local_wind.y;
                            pv->z = np->local_wind.z;
                            pv->w = np->local_wind.w;
                        }
                    }
                    c->p = np;
                    smp = np;
                    state = 5;
                } else if (stricmp(key, "PARTICLE") == 0) {
                    Q *nq = (Q *)Memory_Alloc(sizeof(Q), D_8031baa8, "GC_HW2_Release_Prefix.h", 0x33, 4);
                    if (nq) {
                        nq->anim_speed = 0.0f;
                        nq->anim_last = 0;
                        nq->anim_first = 0;
                        nq->anim_mode = 0;
                        nq->frame_max = 0;
                        nq->frame_min = 0;
                        nq->density_begin = 0.0f;
                        nq->x_size_begin = 0.0f;
                        nq->y_size_begin = 0.0f;
                        nq->alpha_begin = 0.0f;
                        nq->rgb_begin = 0.0f;
                        nq->airresist_begin = 0.0f;
                        nq->rotation_begin = 0.0f;
                        nq->density_finish = 1.0f;
                        nq->x_size_finish = 1.0f;
                        nq->y_size_finish = 1.0f;
                        nq->alpha_finish = 1.0f;
                        nq->rgb_finish = 1.0f;
                        nq->airresist_finish = 1.0f;
                        nq->rotation_finish = 1.0f;
                        nq->rotation_both_signs = 0;
                        nq->xscale_justification = 0;
                        nq->yscale_justification = 0;
                        nq->alpha_fadein_time = 0.0f;
                        nq->frame_max = 0;
                        nq->frame_min = 0;
                        nq->samples = 1;
                    }
                    c->q = nq;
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
            else ReadEmitter__6ParserFPcP7Emitter(o, q, smp);
            break;
        case 7:
            if (*q == '{') {
                pt->texture = idx;
                state = 8;
            }
            break;
        case 8:
            if (*q == '}') state = 4;
            else Parser_ReadParticle(o, q, pt, arg);
            break;
        }
    }
    if (smp->min_start > smp->max_start) {
        float t = smp->min_start;
        smp->min_start = smp->max_start;
        smp->max_start = t;
        Debug_Printf("** WARNING: %s sample min start release rate greater than its max please fix this!! Swapping them for now\012", name);
    }
    if (smp->min_end > smp->max_end) {
        float t = smp->min_end;
        smp->min_end = smp->max_end;
        smp->max_end = t;
        Debug_Printf("** WARNING: %s sample min end release rate greater than its max please fix this!! Swapping them for now\012", name);
    }
    ret = CreateParticleSystem__FP19ParticleSystemParts(c);
    if (c) {
        if (c->p) Memory_Free(c->p);
        if (c->q) {
            Q *z = c->q;
            if (z) Memory_Free(z);
        }
        Memory_Free(c);
    }
    __dt__10PackedFileFv((F *)fb, -1);
    return ret;
}
