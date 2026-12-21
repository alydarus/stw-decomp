/* FUN_80169b54 @ 80169b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801685c0 places Camera80325420 at 803c2ac0 and C80325458 at 803c2b00. Their tables point to
 * 8016998c/801699e0 and 80169b54. GC 8017122c stores Entity_8032B404 at +0x3c and +0x24 respectively.
 * GC 80171358 writes the four components of its output vector. */
#include "match/ctx.h"

typedef struct Entity_8032B404 Entity_8032B404;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char pad[0x24];
    Entity_8032B404 *entity;
} C80325458;

void fn_80171358(Entity_8032B404 *, V4 *);

void fn_80169b54(C80325458 *camera, char *arg1, V4 *out) {
    fn_80171358(camera->entity, out);
}
