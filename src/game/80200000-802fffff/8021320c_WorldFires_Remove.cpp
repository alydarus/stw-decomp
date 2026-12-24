/* WorldFires_Remove @ 8021320c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no zero parameter, no byte-offset pointer cast). When flag
   is set, walks the ten words at +0xb0 of entry k (0x3a58 bytes each) while SpriteEffectsManager_IsValidHandle accepts the word and
   passes its address to SpriteEffectsManager_RemoveEffect; then removes entry k from the pointer list at +0xc (count at +4) by swapping
   it with the last one. The table is Arr<int, 10> (add e,i*4 then lwz 0xb0 at 80213248); the loop sits in an
   inline over the entry, which gives the shared zero (mr r30,r29 at 80213238). The predicate returns a 32-bit 0/1 at 80194268..74;
   80213254 tests its low byte, and 80193f4c resets the referenced handle to -1. */
typedef unsigned char u8;
typedef unsigned int u32;
namespace {
template <class T, int N> struct Arr {
    T a[N];
    T &operator[](u32 i) { return a[i]; }
};
struct E { char p0[0xb0]; Arr<int, 10> handles; char pd8[0x3a58 - 0xd8]; };
struct O { int x0; int n; E *x8; E **xc; };
}
extern "C" {
extern void *sda_m6a54;
int SpriteEffectsManager_IsValidHandle(void *s, int id);
void SpriteEffectsManager_RemoveEffect(void *s, int *id);
void WorldFires_Remove(O *o, int k, u8 flag);
}
static inline void release_handles(E *e)
{
    for (int i = 0; i < 10; i++) {
        int *h = &e->handles[i];
        if (!(u8)SpriteEffectsManager_IsValidHandle(sda_m6a54, *h)) {
            break;
        }
        SpriteEffectsManager_RemoveEffect(sda_m6a54, h);
    }
}
void WorldFires_Remove(O *o, int k, u8 flag)
{
    int i;
    if (flag) {
        release_handles(&o->x8[k]);
    }
    for (i = 0; i < o->n; i++) {
        if (o->xc[i] == &o->x8[k]) {
            o->n--;
            if (i != o->n) {
                E *t = o->xc[o->n];
                o->xc[o->n] = o->xc[i];
                o->xc[i] = t;
            }
            break;
        }
    }
}
