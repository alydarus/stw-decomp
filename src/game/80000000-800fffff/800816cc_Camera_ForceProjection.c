/* Camera_ForceProjection @ 800816cc  EXACT GC/2.7 -O4,s - alydarus (AI-generated, m2c draft, rebuild/tools/match_batch.py); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: called on D_803849c8 Camera by 8024ff10 right before 80081620; +0xa1 is force_proj tested by 8008154c/80081620/80081ce0.
 */
#include "match/ctx.h"
typedef struct Camera {
    char p0[0xa1];
    s8 force_proj;
} Camera;
void Camera_ForceProjection(Camera *cam) {
    cam->force_proj = 1;
}
