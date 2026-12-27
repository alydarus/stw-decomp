/* RailEye_Smooth @ 8016b914  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern const f32 sda2_m58d4 = -1.0f;
void Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(char *spring, f32 max_step, char *params, f32 *target, f32 *out);
void Smooth__7RailEyeFP4Vec4(char *p, f32 *out) {
    f32 tmp[4];
    Step__6SpringFfPC12SpringParamsRC4Vec4P4Vec4(p + 0x70, sda2_m58d4, p + 0x10, out, tmp);
    out[0] = tmp[0];
    out[1] = tmp[1];
    out[2] = tmp[2];
    out[3] = tmp[3];
}
