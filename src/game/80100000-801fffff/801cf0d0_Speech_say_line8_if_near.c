/* 801cf0d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_say_line8_if_near */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern void *sda_m68a8;
extern Character *sda_m7708;
extern unsigned D_8038ca98[];
extern float sda_m8000;
extern float sda2_m4d10;
extern void *__cvt_fp2unsigned(float);
extern u8 SoundStreams_IsPlaying(int);
extern u8 SoundStreams_IsStarting(int);
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
void Speech_say_line8_if_near(Character *o) {
    Character *p;
    float dy, dx, dz;
    if (sda_m68a8 != 0) return;
    p = sda_m7708;
    dz = o->pos.z - p->pos.z;
    dx = o->pos.y - p->pos.y;
    dy = o->pos.x - p->pos.x;
    if (!(dy * dy + dx * dx + dz * dz <= sda2_m4d10)) return;
    if ((1 << p->alliance_group) & D_8038ca98[(u8)o->alliance_group]) return;
    sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
    if (SoundStreams_IsPlaying(3)) return;
    if (SoundStreams_IsStarting(3)) return;
    SoundSystem_PlayCharacterSound(o, 8, -1);
}
