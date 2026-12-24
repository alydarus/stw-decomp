/* 801aafbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Lerp_clamped_u16 */
#include "match/ctx.h"
extern float sda2_m50d0;
float Lerp_clamped_u16(u16 c, u16 d, float x, float lo, float hi) {
    float new_var;
    float C = (float) c;
    float new_var3;
    float r;
    float D = (float) d;
    float new_var2;
    float new_var5;
    float new_var4;
    if (x < 0.0f)
    {
        return C;
    }
    if (x <= lo)
    {
        return C;
    }
    if (x >= hi)
    {
        return D;
    }
    new_var2 = C;
    new_var = new_var2;
    new_var4 = lo;
    new_var5 = x - new_var4;
    r = ((new_var5 / (hi - lo)) * (D - new_var)) + new_var;
    if (new_var > D)
    {
        new_var3 = r;
        if (new_var3 < D)
        {
            r = D;
        }
    }
    else
        if (r > D)
    {
        r = D;
    }
    return r;
}

