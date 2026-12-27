/* 80266738 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicStream_Shutdown; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * count: Playlist as in 80266510 (the pool at 0x8044e3b4); 802670b0 lowers the same word when it erases an entry. */
#include "match/ctx.h"
typedef struct { char p[0x10]; unsigned count; } Playlist;
/* Add is written out at 802674b4 */
struct MusicQueue { int *Add(const int &item); };
extern "C" {
extern char D_8044e3b4[], D_8044e394[];
extern void Clear__10MusicQueueFv(void *);
extern void Dvd_ShowErrorEachSecond(void);
extern unsigned DTKGetState(void);
extern void DTKSetState(int);
extern void MusicStream_Update(void);
extern void MusicTrackList_Reset(void *, int);
extern void MusicQueue_Reset(void *, int);
void MusicStream_Shutdown(void) {
    Playlist *q;
    int z;
    Clear__10MusicQueueFv(D_8044e3b4);
    z = 0;
    ((MusicQueue *)D_8044e3b4)->Add(z);
    q = (Playlist *)D_8044e3b4;
    while (q->count != 0 && DTKGetState() != 0) {
        Dvd_ShowErrorEachSecond();
        if (DTKGetState() == 2) DTKSetState(0);
        MusicStream_Update();
    }
    MusicTrackList_Reset(D_8044e394, 8);
    MusicQueue_Reset(D_8044e3b4, 8);
}
}
