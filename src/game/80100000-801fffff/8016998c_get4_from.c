/* get4_from @ 8016998c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801685c0 places Camera80325420 at 803c2ac0 and C80325458 at 803c2b00. Their tables point to
 * 8016998c/801699e0 and 80169b54. GC 8017122c stores Entity_8032B404 at +0x3c and +0x24 respectively.
 * GC 8017140c writes a V4, copied here to Camera::pos (+4, see 801685c0). */
#include "match/ctx.h"

typedef struct Entity_8032B404 Entity_8032B404;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char pad[4];
    V4 pos;
    char pad14[0x3c - 0x14];
    Entity_8032B404 *entity;
} Camera80325420;

void fn_8017140c(Entity_8032B404 *, V4 *);

void fn_8016998c(Camera80325420 *camera) {
    V4 pos;
    fn_8017140c(camera->entity, &pos);
    camera->pos.x = pos.x;
    camera->pos.y = pos.y;
    camera->pos.z = pos.z;
    camera->pos.w = pos.w;
}
