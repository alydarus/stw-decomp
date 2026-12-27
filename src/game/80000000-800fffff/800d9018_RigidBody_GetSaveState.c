/* RigidBody_GetSaveState @ 800d9018  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: 0 to 3 for stopped at the start, stopped, playing forward, playing back; only caller Ent_ANIMATION_Save 80227fb0. */
/* State of a rigid body as a number (80227fb0 stores it). frame: read by 800d906c. */
#include "match/ctx.h"

typedef struct Matrix { f32 m[4][4]; } Matrix;
typedef struct RigidBody {    /* 0xa4 bytes, 800d92b8 */
    char p0[0x20];
    int frame;
    char p24[0x54 - 0x24];
    u8 visible, playing;
    char p56[2];
    Matrix matrix;
    u8 has_matrix;
    u8 forward;
    char p9a[0xa4 - 0x9a];
} RigidBody;

u8 RigidBody_GetSaveState(RigidBody *body) {
    int both = 0;
    if (body->visible) {
        if (body->playing) both = 1;
    }
    if ((u8)both == 0) return body->frame != 0;
    return body->forward ? 2 : 3;
}
