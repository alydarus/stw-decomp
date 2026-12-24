/* CameraState_SetControllers @ 80146e44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803c2410[];
extern char D_803c24d8[];
extern char D_803c2660[];
extern char D_803c2718[];
extern char D_803c2754[];
extern char D_803c2778[];
extern char D_803c2798[];
extern char D_803c27fc[];
extern char D_803c2830[];
extern char D_803c2850[];
extern char D_803c2890[];
extern char D_803c28c8[];
extern char D_803c28e8[];
extern char D_803c297c[];
extern char D_803c2a10[];
extern char D_803c2a30[];
extern char D_803c2a7c[];
extern char D_803c2aa0[];
extern char D_803c2ac0[];
extern char D_803c2b00[];
extern char D_803c2b28[];
/* picks three tables (+0x58, +0x5c, +0x60) by kind and stores the kind at +0 */
typedef struct Tables58 {
    u32 kind;
    u8 x4[0x58 - 4];
    const char *x58;
    const char *x5c;
    const char *x60;
} Tables58;
void CameraState_SetControllers(Tables58 *p, u32 x) {
    switch (x) {
    case 5: p->x58 = D_803c2410; p->x5c = D_803c24d8; p->x60 = D_803c2660; break;
    case 1: p->x58 = D_803c2718; p->x5c = D_803c2754; p->x60 = D_803c2778; break;
    case 4: p->x58 = D_803c2798; p->x5c = D_803c27fc; p->x60 = D_803c2830; break;
    case 8: p->x58 = D_803c2850; p->x5c = D_803c2890; p->x60 = D_803c28c8; break;
    case 0: p->x58 = D_803c28e8; p->x5c = D_803c297c; p->x60 = D_803c2a10; break;
    case 3: p->x58 = D_803c2a30; p->x5c = D_803c2a7c; p->x60 = D_803c2aa0; break;
    case 6: p->x58 = D_803c2ac0; p->x5c = D_803c2b00; p->x60 = D_803c2b28; break;
    }
    p->kind = x;
}
