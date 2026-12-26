/* 801cef68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Speech_say_line5_if_near */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern unsigned sda_m68a8;
extern Character *sda_m7708;
extern float sda_m8000;
extern const float sda2_m4d10 = 144.0f;
extern unsigned __cvt_fp2unsigned(float);
extern u8 SoundStreams_IsPlaying(int);
extern u8 SoundStreams_IsStarting(int);
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
void Speech_say_line5_if_near(Character *o) {
    if (sda_m68a8 == 0) {
        Character *p = sda_m7708;
        float dx;
        float dy;
        float dz;
        float d;
        dy = o->pos.y - p->pos.y;
        dz = o->pos.z - p->pos.z;
        dx = o->pos.x - p->pos.x;
        d = dx * dx + dy * dy + dz * dz;
        if (d <= sda2_m4d10) {
            sda_m68a8 = __cvt_fp2unsigned(sda_m8000);
            if (!SoundStreams_IsPlaying(3) && !SoundStreams_IsStarting(3)) SoundSystem_PlayCharacterSound(o, 5, -1);
        }
    }
}
