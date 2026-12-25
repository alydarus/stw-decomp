/* 80204a78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80204a78 */
//CPP
/* AnimSounds constructor (destructor 80204ac8, StopAll 80204da8; layout as there). x18 takes the next of four
   rotating slots (3, 2, 1, 0, 3, ...) from the counter at r13-0x7cb0. */
typedef unsigned char u8;
struct Character;
struct Sound;
struct SoundNode;
struct SoundList {
    SoundNode *first, *last;
    SoundList() : first(0), last(0) {}
};
struct Flags {
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
};
struct AnimSounds {
    Character *owner;
    Flags flags;
    Sound *playing;
    SoundList sounds;
    int x14, x18;
    AnimSounds();
};
extern "C" { int sda13_m7cb0 = 3; }
AnimSounds::AnimSounds() {
    owner = 0;
    flags.b = 0;
    flags.a = 0;
    playing = 0;
    x18 = sda13_m7cb0;
    sda13_m7cb0 = sda13_m7cb0 > 0 ? sda13_m7cb0 - 1 : 3;
}
