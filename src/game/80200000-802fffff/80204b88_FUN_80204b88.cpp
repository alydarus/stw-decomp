/* 80204b88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Clear__10AnimSoundsFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
/* game_sound_character_anim.cpp: the sounds that belong to the animations of a character */
struct Character;
struct Sound {
    virtual ~Sound();
};
struct SoundEntry {
    Sound *sound;
    int animation;
    ~SoundEntry() {
        if (sound) {
            delete sound;
            sound = 0;
        }
    }
};
struct SoundNode {
    SoundEntry entry;
    SoundNode *previous, *next;
};
struct SoundList {
    SoundNode *first, *last;
    ~SoundList() { Clear(); }
    void Clear() {
        while (first) {
            last = first->next;
            delete first;
            first = last;
        }
        first = 0;
        last = 0;
    }
};
struct AnimSounds {
    Character *owner;
    u8 flags;
    Sound *playing;
    SoundList sounds;
    int x14, x18;    /* cleared in 80204a78 */
    void Clear();
};
void AnimSounds::Clear() {
    sounds.Clear();
    playing = 0;
    owner = 0;
}
