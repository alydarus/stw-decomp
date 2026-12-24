/* Path_FindEndNodes @ 8008a068  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8008a0ac..c0 forwards r6 intact, the sign-extended field in r7 and a budget pointer in r8. GC 8008a4f0/f4 sign-extends the indices and 8008a634 takes the low byte of r9.
 * GC 80089e60 extends the incoming node index; 8008a1d8 narrows it for fn_8008afe8. GC 8008a60c also reads position.w. The two resolvers read receiver+0x90/+0x8c at 8008b254/8008b300.
 * GC 800854fc..8008557c writes up to 23 nodes and two ends following the reset at 80084cac. GC 80084d38..74 writes the next vector at +0x40.
 * GC 8008a190..1b0 copies four floats individually. GC 8008a230..24c keeps the old list index and reloads the node after the count store; Xbox 0xfff65..73 also retains the old index.
 */
#include "match/ctx.h"
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct O { char p0[0xc]; s16 path[25]; char p3e[2]; V4 at040; V4 at050; char p60[4]; s16 at064; s16 at066;
    char p68[2]; s16 at06a; u8 at06c; char p6d[0x74 - 0x6d]; s16 at074; B8 f76; B8 f77; f32 at078; V4 at07c; void *at08c; void *at090; } O;
extern "C" {
extern V4 D_80385ad4;
extern u8 D_80478926;
u8 Path_IsDirectWalkBlocked(O *o, const V4 *b, const V4 *c, int s1, s16 s2, int *x, u8 y, f32 f);
int fn_8008ad94(O *o, const V4 *b, const V4 *c, int *d, f32 x);
int fn_8008afe8(O *o, const V4 *b, const V4 *c, int *d, s16 e, f32 x);
void SetActive__4PathFb(O *o, int f);
}
extern "C" u8 Path_FindEndNodes(O *o, int *a, const V4 *b, int c, f32 f) {
    if (o->at064 == -1 && o->at066 == -1) {
        if (!Path_IsDirectWalkBlocked(o, b, &o->at050, c, o->at074, a, 0, f)) {
            o->at064 = -2; o->at066 = -2; o->at06c = 1;
            return 1;
        }
    }
    if (o->at064 != -1 && o->at066 != -1) return 1;
    if (o->at066 == -1) {
        o->at066 = fn_8008ad94(o, b, &o->at050, a, f);
        o->f76.b7 = 1;
        if (o->at066 == -1) SetActive__4PathFb(o, 1);
    }
    if (*a < 1) return 0;
    D_80478926 = o->f77.b1 != 0;
    if (o->f77.b1 == 1) {
        D_80385ad4.x = o->at07c.x; D_80385ad4.y = o->at07c.y;
        D_80385ad4.z = o->at07c.z; D_80385ad4.w = o->at07c.w;
    }
    o->f77.b1 = 0;
    o->at064 = fn_8008afe8(o, b, &o->at050, a, c, f);
    o->f76.b5 = 1;
    if (o->at064 == -1) SetActive__4PathFb(o, 1);
    if (o->f76.b4) return 0;
    if (o->at064 == o->at066) {
        s16 i = o->at06a++;
        o->path[i] = o->at064;
        o->at06c = 1;
    }
    return 1;
}
