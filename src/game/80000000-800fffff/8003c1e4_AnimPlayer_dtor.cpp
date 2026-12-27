/* AnimPlayer_dtor @ 8003c1e4  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Character::~Character (8004036c) destroys its AnimPlayer at +0xe0, as in character_generated.h.
   8003c210 tests the signed deleting flag before the call to operator delete at 8003c21c. */
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct AnimPlayer {
    char storage[0xa8]; /* Character +0xe0 to +0x188, as in 8004036c. */
    ~AnimPlayer();
};
extern "C" void AnimPlayer_OnDestroy_stub(void);
extern "C" void MatrixBlock_dtor(AnimPlayer *, short);
AnimPlayer::~AnimPlayer() {
    AnimPlayer_OnDestroy_stub();
    MatrixBlock_dtor(this, -1);
}
