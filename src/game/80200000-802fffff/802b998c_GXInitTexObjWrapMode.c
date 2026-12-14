/* GXInitTexObjWrapMode @ 802b998c  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* Inserts the two wrap modes into the first word of the texture object (GXStruct.h 35-37, dummy[0]): s at bits
   30..31 and t at 28..29 (the inserts at 802b9990 and 802b999c, one reload between them at 802b9998). */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

void GXInitTexObjWrapMode(GXTexObj *obj, GXTexWrapMode sm, GXTexWrapMode tm) {
    obj->dummy[0] = __rlwimi(obj->dummy[0], sm, 0, 30, 31);
    obj->dummy[0] = __rlwimi(obj->dummy[0], tm, 2, 28, 29);
}
