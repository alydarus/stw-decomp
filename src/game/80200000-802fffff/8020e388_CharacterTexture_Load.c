/* CharacterTexture_Load @ 8020e388  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo\000.sam\000failed to load %s\012\000gc_character_display.cpp\0000\0001\0002\0003\0004\000.tpl\000DATA\\CHR_MDLS\\low_lod_shadow";
typedef struct CountedRef { int *count; int x4; } CountedRef;
typedef struct CharacterTexture {
    int *count;                 /* 0x00 users of the loaded file */
    void *buffer;
    CountedRef *ref;            /* names as in 8020e424 */
} CharacterTexture;
extern char D_80339688[];

void TextureSet_Load(void *, CharacterTexture *);
void *Memory_Alloc(int, void *, void *, int, int);

void CharacterTexture_Load(CharacterTexture *texture, void *set) {
    int *count;
    int *held;
    int users;
    CountedRef *ref;

    TextureSet_Load(set, texture);
    texture->buffer = 0;
    count = texture->count;
    users = *count;
    *count = users + 1;
    ref = Memory_Alloc(sizeof(CountedRef), D_80339688, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (ref != NULL) {
        if (texture != NULL) {
            held = texture->count;
        } else {
            held = NULL;
        }
        ref->count = held;
        ref->x4 = 0;
    }
    texture->ref = ref;
}
