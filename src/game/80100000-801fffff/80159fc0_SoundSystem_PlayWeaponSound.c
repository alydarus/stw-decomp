/* SoundSystem_PlayWeaponSound @ 80159fc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0xc4 is char_type in include/include/character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern u8 sda_m6cbd;
extern int Character_GetWeaponSoundClass(Character *);
extern void *SoundTables_PickCharacterSound(Character *, int);
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
extern void *SoundTables_Pick(int, int);
extern void SoundSystem_StartPooled3D(void *, char *, Character *);
void SoundSystem_PlayWeaponSound(int a, Character *e) {
    if (sda_m6cbd) {
        char *p = (char *)&e->pos;
        int k = -1;
        if (a >= 0 && a < 9) {
            if (!e->flags5d0.b1) {
                switch (e->char_type) {
                case 0x14:
                case 0x28:
                    k = 1;
                    break;
                default:
                    k = 0;
                    break;
                }
            } else if (e->char_type == 0) {
                switch (Character_GetWeaponSoundClass(e)) {
                case 2:
                case 4:
                case 6:
                    if (a != 0) k = 2;
                    break;
                case 1:
                    if (a == 0) k = 2;
                    else k = 8;
                    break;
                case 5:
                    if (a != 0) k = 4;
                    break;
                }
            } else if (SoundTables_PickCharacterSound(e, 0x33)) {
                SoundSystem_PlayCharacterSound(e, 0x33, -1);
            } else if (e->char_type == 7) {
                if (a != 0) k = 2;
            } else {
                switch (Character_GetWeaponSoundClass(e)) {
                case 5:
                    k = 4;
                    break;
                default:
                    k = 8;
                    break;
                }
            }
        }
        if (k > -1) SoundSystem_StartPooled3D(SoundTables_Pick(a, k), p, e);
    }
}
