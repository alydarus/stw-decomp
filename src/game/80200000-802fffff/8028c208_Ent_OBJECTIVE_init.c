/* Ent_OBJECTIVE_init @ 8028c208  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* Entity type 66 (vtable 8033fc90): field names as in its Trigger 8028c3ac and Save 8028cdf8 (state, triggersNeeded,
   triggers); script +0x38 as in 8002f6f4 (Sound_BuildEffectList fills it from a name); ten entity ids +0x3c..+0x60. */
typedef struct Script Script;
typedef struct Ent_OBJECTIVE {
    u8 p0[0x20];
    void *x20;
    char *text;
    char *text2;
    int x2c;
    u8 state;
    u8 x31;
    u8 triggersNeeded;
    u8 triggers;
    u8 x34;
    u8 x35;
    u8 p36[2];
    Script *script;
    u32 targets[10];
} Ent_OBJECTIVE;
extern u8 sda13_m6ffc;
extern char D_8033FC48[];

void fn_8015f5c4(Script **, const char *);
void Sound_BuildEffectList(const char *, Script **, void *);
void *Memory_Alloc(int size, const char *pool, const char *file, int line, int align);

/* Set-up of entity type 66 from its level record; with x34 == 1 it adds its trigger count (at least 1) to the byte
   sda13_m6ffc. 6 bytes are allocated for x20 when triggers are counted. */
void Ent_OBJECTIVE_init(Ent_OBJECTIVE *e, int a1, char *text, const char *name, char *text2, u8 a5, u8 needed, u32 target0,
                 u32 target1, u32 target2, u32 target3, u32 target4, u32 target5, u32 target6, u32 target7, u32 target8,
                 u32 target9) {
    e->x2c = a1;
    e->text = text;
    e->text2 = text2;
    e->x34 = a5;
    e->triggersNeeded = needed;
    if (e->triggersNeeded != 0) {
        e->x20 = Memory_Alloc(6, D_8033FC48, "GC_HW2_Release_Prefix.h", 0x38, 4);
        if (e->x34 == 1) {
            sda13_m6ffc = sda13_m6ffc + e->triggersNeeded;
        }
    } else {
        if (e->x34 == 1) {
            sda13_m6ffc = sda13_m6ffc + 1;
        }
        e->triggersNeeded = 0;
    }
    e->targets[0] = target0;
    e->targets[1] = target1;
    e->targets[2] = target2;
    e->targets[3] = target3;
    e->targets[4] = target4;
    e->targets[5] = target5;
    e->targets[6] = target6;
    e->targets[7] = target7;
    e->targets[8] = target8;
    e->targets[9] = target9;
    Sound_BuildEffectList(name, &e->script, 0);
    fn_8015f5c4(&e->script, name);
}
