/* AnimEnded__18Actbc_StreamedAnimFv @ 801da5ec  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* Actbc_EffectLoadWait: waits until the cutscene animation file is loaded (loaded is set by the callback 801da584), hands it
 * to 801da984 and starts clip 0x180 + slot;
 * the callback also sets load_done after the last part, and finish then sends the next update to 801da75c. */
typedef struct Actbc {
    Bits8 x0;
    u8 x1[3];
    Character *owner;
    u8 x8[8];
    s32 slot;
    s32 file_offset;
    u8 *data;
    void *file;
    u8 load_done;
    u8 finish;
    u8 loaded;
} Actbc;
void ActorAnimView_CaptureBlendPose(u8 *);
void MatrixBlock_StartClip(u8 *, u8 *);
void Actbc_StreamedAnim_on_read_done(void);
void FileStream_RetryFailed(void);
void SoundSystem_Update(void);
void Actbc_StreamedAnim_start_chunk(Actbc *);
void Finish__18Actbc_StreamedAnimFv(Actbc *);
int FileStream_ReadNext(void *, u8 *, s32, void (*)(void), Actbc *, s32, s32);
void AnimEnded__18Actbc_StreamedAnimFv(Actbc *p) {
    Character *q;
    s32 base;
    s32 clip;
    if (p->finish == 0) {
        if (p->loaded == 0) {
            do {
                FileStream_RetryFailed();
                SoundSystem_Update();
            } while (p->loaded == 0);
        }
        if (p->loaded != 0) {
            p->loaded = 0;
            Actbc_StreamedAnim_start_chunk(p);
            q = p->owner;
            clip = p->slot + 0x180;
            if (q->anim.flags.b0 != 0) ActorAnimView_CaptureBlendPose((u8 *)&q->anim);
            q->anim.clip_id = clip;
            q->anim.time = 0.0f;
            q->anim.speed = 1.0f;
            q->anim.frame = (s32)(q->anim.time / 0.05f);
            q->anim.flags.b0 = 1;
            q->anim.loop_start = q->anim.time;
            base = q->anim.frame;
            q->anim.loop_end_frame = base + 2;
            q->anim.loop_length = (f32)(0.05f * (f32)q->anim.loop_end_frame) - q->anim.loop_start;
            MatrixBlock_StartClip((u8 *)&q->anim, (u8 *)&q->anim);
            if (p->load_done == 0) {
                FileStream_ReadNext(p->file, p->data, 0x8000, Actbc_StreamedAnim_on_read_done, p, 0, p->file_offset);
            } else {
                p->finish = 1;
            }
            p->file_offset = 0;
        }
    } else {
        Finish__18Actbc_StreamedAnimFv(p);
    }
}
