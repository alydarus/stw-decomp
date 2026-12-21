/* near_get_deg @ 801699e0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801685c0 places Camera80325420 at 803c2ac0 and C80325458 at 803c2b00. Their tables point to
 * 8016998c/801699e0 and 80169b54. GC 8017122c stores Entity_8032B404 at +0x3c and +0x24 respectively.
 * GC 801714c0 writes the angle in radians. GC 80169a04 stores it back after multiplication by 180/pi. */
#include "match/ctx.h"

typedef struct Entity_8032B404 Entity_8032B404;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char pad[4];
    V4 pos;
    char pad14[0x3c - 0x14];
    Entity_8032B404 *entity;
} Camera80325420;

void fn_801714c0(Entity_8032B404 *, f32 *);

f32 fn_801699e0(const Camera80325420 *camera) {
    f32 angle;
    fn_801714c0(camera->entity, &angle);
    angle *= 57.2957764f;
    return angle;
}
