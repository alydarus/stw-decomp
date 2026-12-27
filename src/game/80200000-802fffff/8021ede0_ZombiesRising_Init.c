/* 8021ede0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ZombiesRising_Init */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { int x0; int x4; char p[0x18]; } E;
typedef struct { char p[4]; int arr[1]; } B4;
typedef struct { u32 x0; int x4; void *x8; E **xc; } O;
char D_803399f0[] = "se_zombie_rise.cpp";
/* texts of the shared header; they open the strings of this unit at 0x80307c18 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void Memory_Free(void *);
extern void ZombieRiseEffect_ctor(void);
extern void ZombieRiseEffect_dtor(void);
static inline void seti(E *e, int i) { e->x4 = i; }
void ZombiesRising_Init(O *o, u32 n) {
    int i;
    o->x0 = n;
    o->x4 = 0;
    n = o->x0;
    if (o->x8) {
        __destroy_new_array(o->x8, ZombieRiseEffect_dtor);
        o->x8 = 0;
    }
    if (n) {
        void *m = Memory_Alloc(n * 0x20 + 0x10, D_803399f0, "GC_HW2_Release_Prefix.h", 0x38, 4);
        o->x8 = __construct_new_array(m, (char *)ZombieRiseEffect_ctor, ZombieRiseEffect_dtor, 0x20, n);
    }
    n = o->x0;
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    if (n) {
        o->xc = Memory_Alloc(n * 4, D_803399f0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (i = 0; i < (int)o->x0; i++) {
        *(int *)((char *)((B4 *)o->x8)->arr + i * sizeof(E)) = i;
        o->xc[i] = &((E *)o->x8)[i];
    }
}
