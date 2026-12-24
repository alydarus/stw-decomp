/* 8005ac38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShieldVolume_world_points_single */
#include "match/ctx.h"
void ShieldVolume_world_points(const int *, int, void *, void *);
/* twin of 8005ab0c, which passes word 0 of the same record */
void ShieldVolume_world_points_single(const int *volume, void *arg1, void *arg2) {
    ShieldVolume_world_points(volume, volume[1], arg1, arg2);
}
