/* MusicStream_Stop @ 80266ae0  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Music as in 80266510 (the object at 0x8044e3c8): volume is scaled and handed to DTKSetVolume there. current:
 * 80266914 stores the stream it gives to DTKQueueTrack there. */
#include "match/ctx.h"
typedef struct {
    s32 track;
    f32 volume;
    char *current;
} Music;

/* Add is written out at 802674b4 */
template <class T> struct MusicQueue { T *Add(const T &item); };
extern "C" {
extern char D_8044e3b4[];
extern Music D_8044e3c8;
void Clear__10MusicQueueFv(char *p);

void MusicStream_Stop(void *unused) {
    s32 none;

    Clear__10MusicQueueFv(D_8044e3b4);
    none = 0;
    ((MusicQueue<int> *)D_8044e3b4)->Add(none);
    D_8044e3c8.current = 0;
}
}
