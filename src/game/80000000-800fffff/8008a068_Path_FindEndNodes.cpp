/* Path_FindEndNodes @ 8008a068  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8008a0ac..c0 forwards r6 intact, the sign-extended field in r7 and a budget pointer in r8. GC 8008a4f0/f4 sign-extends the indices and 8008a634 takes the low byte of r9.
 * GC 80089e60 extends the incoming node index; 8008a1d8 narrows it for fn_8008afe8. GC 8008a60c also reads position.w. The two resolvers read receiver+0x90/+0x8c at 8008b254/8008b300.
 * GC 800854fc..8008557c writes up to 23 nodes and two ends following the reset at 80084cac. GC 80084d38..74 writes the next vector at +0x40.
 * GC 8008a190..1b0 copies four floats individually. GC 8008a230..24c keeps the old list index and reloads the node after the count store; Xbox 0xfff65..73 also retains the old index.
 */
#include "match/ctx.h"
#include "include/shared/path_body.h"
extern "C" {
extern V4 D_80385ad4;
extern u8 D_80478926;
u8 Path_IsDirectWalkBlocked(PathBody *o, const V4 *b, const V4 *c, int s1, s16 s2, int *x, u8 y, f32 f);
int fn_8008ad94(PathBody *o, const V4 *b, const V4 *c, int *d, f32 x);
int fn_8008afe8(PathBody *o, const V4 *b, const V4 *c, int *d, s16 e, f32 x);
void SetActive__4PathFb(PathBody *o, int f);
}
extern "C" u8 Path_FindEndNodes(PathBody *o, int *a, const V4 *b, int c, f32 f) {
    if (o->x64 == -1 && o->x66 == -1) {
        if (!Path_IsDirectWalkBlocked(o, b, &o->goal, c, o->x74, a, 0, f)) {
            o->x64 = -2; o->x66 = -2; o->busy = 1;
            return 1;
        }
    }
    if (o->x64 != -1 && o->x66 != -1) return 1;
    if (o->x66 == -1) {
        o->x66 = fn_8008ad94(o, b, &o->goal, a, f);
        o->flags76.b7 = 1;
        if (o->x66 == -1) SetActive__4PathFb(o, 1);
    }
    if (*a < 1) return 0;
    D_80478926 = o->flags77.b1 != 0;
    if (o->flags77.b1 == 1) {
        D_80385ad4.x = o->x7c; D_80385ad4.y = o->x80;
        D_80385ad4.z = o->x84; D_80385ad4.w = o->x88;
    }
    o->flags77.b1 = 0;
    o->x64 = fn_8008afe8(o, b, &o->goal, a, c, f);
    o->flags76.b5 = 1;
    if (o->x64 == -1) SetActive__4PathFb(o, 1);
    if (o->flags76.b4) return 0;
    if (o->x64 == o->x66) {
        s16 i = o->x6a++;
        o->waypoints[i] = o->x64;
        o->busy = 1;
    }
    return 1;
}
