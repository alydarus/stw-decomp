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
    const char *focus;
    const char *eye;
    const char *probe;
} Tables58;
void CameraState_SetControllers(Tables58 *p, u32 x) {
    switch (x) {
    case 5: p->focus = D_803c2410; p->eye = D_803c24d8; p->probe = D_803c2660; break;
    case 1: p->focus = D_803c2718; p->eye = D_803c2754; p->probe = D_803c2778; break;
    case 4: p->focus = D_803c2798; p->eye = D_803c27fc; p->probe = D_803c2830; break;
    case 8: p->focus = D_803c2850; p->eye = D_803c2890; p->probe = D_803c28c8; break;
    case 0: p->focus = D_803c28e8; p->eye = D_803c297c; p->probe = D_803c2a10; break;
    case 3: p->focus = D_803c2a30; p->eye = D_803c2a7c; p->probe = D_803c2aa0; break;
    case 6: p->focus = D_803c2ac0; p->eye = D_803c2b00; p->probe = D_803c2b28; break;
    }
    p->kind = x;
}
