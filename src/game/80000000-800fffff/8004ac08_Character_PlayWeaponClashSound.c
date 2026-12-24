/* 8004ac08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_PlayWeaponClashSound */
#include "match/ctx.h"
/* switch values from the jump tables 80316684 (first) and 8031665c (second); the third is a compare tree with its own 3..4 range */
typedef struct E { char p0[0x14]; char pos[4]; } E;
typedef struct G { int x; char p[0x40]; } G;
extern E *sda_m7708;
extern G D_803af484;
extern int Character_GetWeaponImpactColumn(const E *);
extern int Character_GetWeaponSoundClass(const E *);
extern void SoundSystem_PlayAt(u32, char *, u32);
extern void SoundEvents_PlayOnCharacter(G *, int, E *);
void Character_PlayWeaponClashSound(const E *a, E *b)
{
    if (b) {
        u32 j = 0xffffffff;
        u32 k = 0xffffffff;
        if (a != sda_m7708 && b != sda_m7708) {
            Character_GetWeaponImpactColumn(a);
            switch (Character_GetWeaponSoundClass(a)) {
            case 1:
            case 2: k = 6; break;
            case 5: k = 7; break;
            case 6: k = 9; break;
            case 7: k = 0; break;
            case 8: j = 7; break;
            case 9: j = 8; break;
            }
            if (j != 0xffffffff && k != 0xffffffff) SoundSystem_PlayAt(j, b->pos, k);
        } else {
            int t = Character_GetWeaponSoundClass(sda_m7708);
            int u = Character_GetWeaponSoundClass(a != sda_m7708 ? a : b);
            int s, r;
            switch (t) {
            case 2: s = 0x4b; break;
            case 0:
            case 1:
            case 3:
            case 4:
            case 7:
            default: s = 0x46; break;
            case 5: s = 0x50; break;
            case 6:
            case 8:
            case 9: s = 0x55; break;
            }
            switch (u) {
            case 3:
            case 4: r = s; break;
            case 5: r = s + 1; break;
            case 6:
            case 8:
            case 9: r = s + 2; break;
            case 7: r = s + 3; break;
            case 0:
            case 1:
            case 2:
            default: r = s; break;
            }
            SoundEvents_PlayOnCharacter(&D_803af484, r, sda_m7708);
        }
    }
}
