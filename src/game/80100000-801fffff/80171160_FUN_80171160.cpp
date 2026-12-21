/* 80171160 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80171160; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80170d20 reads CameraEntity::info at +0x20 and GC 80170dc4 stores the same receiver in r13-0x6b70. */
//CPP
#include "match/ctx.h"

struct CameraInfo;
struct CameraEntity {
    char pad[0x20];
    CameraInfo *info;
};

extern "C" CameraEntity *sda13_m6b70;
extern "C" void fn_80268d78(void *);

extern "C" void fn_80171160(CameraEntity *camera) {
    sda13_m6b70 = 0;
    if (camera->info) {
        fn_80268d78(camera->info);
        camera->info = 0;
    }
}
