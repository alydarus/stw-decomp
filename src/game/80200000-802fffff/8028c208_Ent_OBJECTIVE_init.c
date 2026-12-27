/* Ent_OBJECTIVE_init @ 8028c208  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ent_objective.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern u8 sda13_m6ffc;
char D_8033fc48[] = "entity_classes_objective.cpp";

void SoundHook_SetName_stub(struct Script **, const char *);
void Sound_BuildEffectList(const char *, struct Script **, void *);
void *Memory_Alloc(int size, const char *pool, const char *file, int line, int align);

/* Set-up of entity type 66 from its level record; with x34 == 1 it adds its trigger count (at least 1) to the byte
   sda13_m6ffc. 6 bytes are allocated for unused_block when triggers are counted. */
void Ent_OBJECTIVE_init(Ent_OBJECTIVE *e, int a1, const char *text, const char *name, const char *message, u8 kind, u8 needed, u32 target0,
                 u32 target1, u32 target2, u32 target3, u32 target4, u32 target5, u32 target6, u32 target7, u32 target8,
                 u32 target9) {
    e->unread_2c = a1;
    e->text = text;
    e->message = message;
    e->kind = kind;
    e->triggers_needed = needed;
    if (e->triggers_needed != 0) {
        e->unused_block = Memory_Alloc(6, D_8033fc48, "GC_HW2_Release_Prefix.h", 0x38, 4);
        if (e->kind == 1) {
            sda13_m6ffc = sda13_m6ffc + e->triggers_needed;
        }
    } else {
        if (e->kind == 1) {
            sda13_m6ffc = sda13_m6ffc + 1;
        }
        e->triggers_needed = 0;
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
    SoundHook_SetName_stub(&e->script, name);
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
