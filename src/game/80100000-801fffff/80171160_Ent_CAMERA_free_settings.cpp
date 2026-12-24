/* 80171160 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_CAMERA_free_settings; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80170d20 reads CameraEntity::info at +0x20 and GC 80170dc4 stores the same receiver in r13-0x6b70. */
//CPP
#include "match/ctx.h"

struct CameraInfo;
struct CameraEntity {
    char pad[0x20];
    CameraInfo *info;
};

extern "C" CameraEntity *sda13_m6b70;
extern "C" void Memory_Free(void *);

extern "C" void Ent_CAMERA_free_settings(CameraEntity *camera) {
    sda13_m6b70 = 0;
    if (camera->info) {
        Memory_Free(camera->info);
        camera->info = 0;
    }
}
