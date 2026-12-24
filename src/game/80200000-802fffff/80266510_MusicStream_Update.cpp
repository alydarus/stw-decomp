/* MusicStream_Update @ 80266510  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (literals instead of extern .sdata2 variables).
   Per-frame music update: by the stream state (FUN_802ae160) starts the next queued track (0) or stops the
   stream and drops a finished entry (1, 2); then, while the fade timer runs, counts it down and moves the
   volume by the fade step, snapping to 0 below 0.001; finally sets both channels to round(255 * volume *
   track gain).
   - fabs is the MSL cmath inline `double fabs(double f) { return __fabs(f); }` (fabs f2,f1 then frsp,
     80266644); `(f32)__fabs(...)` used directly gives 4 REG.
   - Grey: the timer and 0.0 sit in named locals declared in that order; the DOL loads the timer into f3
     before 0.0 into f4 and stores that same f4 into the volume (80266650); without them 3 REG.
   - The step is a compound assignment inside the test, as the DOL tests the stored value (80266640).
   - .sdata2 (checked by hand): 0.001f r2-0x2f60, 0.0f r2-0x2f5c, 1.0f r2-0x2f58, 255.0f r2-0x2f54,
     0.5f r2-0x2f50.
   802669e8 stores a track pointer at Music+8 and uses its pathname at +4. Pool+0x10 is the element count (802670b0). Its erase method has the catalogue symbol erase__8Pool<Ui>FUi. */
typedef unsigned char u8;
typedef float f32;
template<class T> struct Pool {
    T *data; Pool *next, *owner; unsigned int capacity, count;
    void erase(unsigned int index);
};
typedef Pool<unsigned int> Playlist;
struct DTKTrack;
typedef void (*DTKCallback)(unsigned int);
struct Music { int track; f32 volume; char *current; };
extern "C" {
extern Playlist D_8044e3b4;
extern Music D_8044e3c8;
extern DTKTrack D_8033e298;
extern f32 D_8033e250[];
extern f32 sda_m61f4;
extern f32 sda_m61f8;
extern int DTKGetState(void);
extern unsigned int *MusicQueue_At(Playlist *, unsigned int);
extern unsigned int DTKQueueTrack(char *, DTKTrack *, unsigned int, DTKCallback);
extern int DTKSetState(unsigned int);
extern void DTKSetVolume(u8, u8);
}

static inline double fabs(double f)
{
    return __fabs(f);
}

static inline int round_f(f32 x)
{
    return x >= 0.0f ? (int)(0.5f + x) : (int)(x - 0.5f);
}

extern "C" void MusicStream_Update(void)
{
    u8 v;
    switch (DTKGetState()) {
    case 3:
    case 4:
        break;
    case 0:
        if (D_8044e3b4.count == 0) {
            D_8044e3c8.current = 0;
            break;
        }
        if (*MusicQueue_At(&D_8044e3b4, 0) != 0) {
            DTKQueueTrack(reinterpret_cast<char *>(*MusicQueue_At(&D_8044e3b4, 0)) + 4, &D_8033e298, 0, 0);
            DTKSetState(1);
        }
        D_8044e3b4.erase(0);
        break;
    case 1: case 2:
        if (D_8044e3b4.count != 0) {
            DTKSetState(0);
            if (*MusicQueue_At(&D_8044e3b4, 0) == 0)
                D_8044e3b4.erase(0);
        }
        break;
    }
    {
        f32 fade = sda_m61f4;
        f32 zero = 0.0f;
        if (fade != zero) {
            sda_m61f4 = fade - 1.0f;
            if ((f32)fabs(D_8044e3c8.volume -= sda_m61f8) < 0.001f)
                D_8044e3c8.volume = zero;
        }
    }
    v = round_f(255.0f * (D_8044e3c8.volume * D_8033e250[D_8044e3c8.track]));
    DTKSetVolume(v, v);
}
