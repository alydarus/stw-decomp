/* Replay system (replayable_controller.cpp; its messages are in the string pool at 0x8030af08).
 * Evidence for the names:
 *   saveRequested / replayRequested (+0x0 / +0x1): 8023e9d4 starts saving (8023ec04) for the first, and for the second
 *                     loads the replay file (8023ee1c) and starts the replay (8023ece8); it clears both.
 *   saving  (+0x20c): set by 8023ec04, which prints "starting to save replay, checkpoint %d"; 8023ec8c clears it after
 *                     "saving replay to file".
 *   playing (+0x20d): set by 8023ece8, which prints "starting replay"; 8023edd4 clears it with "finished replay".
 *   checks  (+0x202): cleared by 8023ece8 when there is no validation buffer ("couldn't load replay validation data ...
 *                     turning off replay checks").
 *   buffer / validation (+0x210 / +0x21c): the two buffers of "allocating replay buffer of %d bytes and validation buffer
 *                     of %d bytes"; 8023e94c frees both.
 *   pos (+0x214): read/write offset into buffer, 0x10 (after the header) at the start; playback ends when it reaches
 *                     +0x218 (8023eae0).
 *   header (+0x228): points at the start of buffer (8023ec04); its +0xc is the checkpoint printed there, its +0x4 gets pos
 *                     when saving (8023ec8c).
 *   frame (+0x22c): the record of one frame (allocation name "replay frame"): a little-endian word and +0x8 bytes of data
 *                     at +0x4 (8023eae0, 8023ece8). */
#ifndef MATCH_REPLAY_H
#define MATCH_REPLAY_H

typedef struct ReplayHeader {
    u32 x0;          /* 1 */
    u32 length;      /* pos when saved */
    u32 x8;
    u32 checkpoint;
} ReplayHeader;
typedef struct ReplayFrame {
    u32 x0;
    u8 *data;
    u32 size;
} ReplayFrame;
typedef struct ReplayController {
    u8 saveRequested;
    u8 replayRequested;
    char p2[0x202 - 0x2];
    u8 checks;
    u8 making_movie;     /* 8023f32c, for "-makemovie" (800dee44) and the item "Replay to movie" of the debug menu */
    u8 stopRequested;    /* playback ends when set (8023eae0); 8023f360 sets it, 8023ec04/8023ece8 clear it */
    char p205[3];
    u32 checkpoint;
    u8 saving;
    u8 playing;
    char p20e[2];
    u8 *buffer;
    u32 pos;
    u32 end;
    void *validation;
    u32 unread_220;                     /* 0x220 only set to 0 */
    char p224[4];
    ReplayHeader *header;
    ReplayFrame *frame;
} ReplayController;

#endif
