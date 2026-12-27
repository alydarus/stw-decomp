/* RigidBody_SetMatrix @ 800d9600  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: sets or removes the matrix that RigidBody_Pose applies to all parts. */
/* Sets or removes the matrix that 800d906c applies to every part of a rigid body. */
#include "match/ctx.h"

typedef struct Matrix { f32 m[4][4]; } Matrix;
typedef struct RigidBody {    /* 0xa4 bytes, 800d92b8 */
    char p0[0x20];
    int frame;
    char p24[0x54 - 0x24];
    u8 x54, x55;
    char p56[2];
    Matrix matrix;
    u8 has_matrix;
    u8 x99;
    char p9a[0xa4 - 0x9a];
} RigidBody;
void RigidBody_Pose(RigidBody *);

void RigidBody_SetMatrix(RigidBody *body, Matrix *matrix) {
    if (matrix != 0) {
        body->matrix = *matrix;
        body->has_matrix = 1;
        RigidBody_Pose(body);
    } else {
        body->has_matrix = 0;
    }
}
