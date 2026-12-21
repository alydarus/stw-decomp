/* FUN_80248dec @ 80248dec  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Destructor of a piece of the list the debug text of 801ab1ec calls m_hydra_gibs; 80248ab8 gives it to the array
   functions. model: what 80248ab8 copies from 80062af0. The three tables stored one after the other are those of the
   class and of its two bases. */
#include "match/ctx.h"
extern char D_8033D6BC[];
extern char D_80316CD0[];
extern char D_80316CC4[];
void fn_80268d78(void *);
typedef struct {
    s32 model[2];
    char *vtable;
} Piece;
Piece *fn_80248dec(Piece *piece, s16 destroy) {
    if (piece != NULL) {
        piece->vtable = D_8033D6BC;
        if (piece != NULL) {
            piece->vtable = D_80316CD0;
            if (piece != NULL) {
                piece->vtable = D_80316CC4;
            }
        }
        if (destroy > 0) {
            fn_80268d78(piece);
        }
    }
    return piece;
}
