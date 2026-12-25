/* 801aebb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GcMemoryCard_DeleteSave */
#include "match/ctx.h"
extern int sda_m6984, sda_m6980; extern void *sda_m6974; extern const char *sda_m7d70;
extern int CARDProbeEx(int, void *, void *);
extern int CARDMount(int, void *, void (*)(int, int));
extern int CARDCheck(int);
extern int CARDDelete(int, const char *);
extern void CARDUnmount(int);
int GcMemoryCard_DeleteSave(void) {
    int ok = 0;
    int v;
    do {
        v = CARDProbeEx(0, &sda_m6984, &sda_m6980);
    } while (v == -1);
    if (v == 0) {
        if (CARDMount(0, sda_m6974, 0) == 0) {
            if (CARDCheck(0) == 0) {
                if (CARDDelete(0, sda_m7d70) == 0) ok = 1;
            }
            CARDUnmount(0);
        }
    }
    return ok;
}
