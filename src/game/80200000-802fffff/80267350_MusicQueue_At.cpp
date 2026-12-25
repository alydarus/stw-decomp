/* MusicQueue_At @ 80267350 and MusicStream_Play @ 802669e8, GC/2.7.
 * gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
 * Pool and Music use the layouts of 80266510 for the same two global objects.
 * gc_lg_snd_stereo.cpp queues track names as 32-bit entries. An empty
 * entry separates requests. The call at 80266a88 emits the recursive
 * lookup's out-of-line copy, shared with the music update at 80266510. */
#include "refs/tp/libs/dolphin/include/dolphin/dtk.h"

template<class T> struct Pool {
    T *data;
    Pool *next, *owner;
    unsigned int capacity, count;
    void erase(unsigned int index);
};

struct Music {
    int track;
    f32 volume;
    char *current;
};

struct T_802669e8;

extern "C" DTKTrack D_8033e298;
extern "C" Music D_8044e3c8;
extern "C" Pool<unsigned int> D_8044e3b4;
/* Add is written out at 802674b4 */
template <class T> struct MusicQueue { T *Add(const T &item); };

extern "C" inline unsigned int *MusicQueue_At(Pool<unsigned int> *blk, unsigned int index) {
    if (index >= blk->capacity)
        return MusicQueue_At(blk->next, index - blk->capacity);
    return blk->data + index;
}

static inline bool same_name(const char *a, const char *b) {
    while (*a != '\0' && *a == *b) {
        ++a;
        ++b;
    }
    return *b == *a;
}

extern "C" void MusicStream_Play(T_802669e8 *player, char *name) {
    const u32 state = DTKGetState();
    if (state == DTK_STATE_PAUSE && same_name(D_8033e298.fileName, name + 4)) {
        D_8044e3c8.current = name;
        DTKSetState(DTK_STATE_RUN);
        return;
    }
    if (D_8044e3b4.count == 0 || *MusicQueue_At(&D_8044e3b4, 0) != 0) {
        int none = 0;
        ((MusicQueue<int> *)&D_8044e3b4)->Add(none);
    }
    ((MusicQueue<int> *)&D_8044e3b4)->Add((const int &)name);
    D_8044e3c8.current = name;
}
