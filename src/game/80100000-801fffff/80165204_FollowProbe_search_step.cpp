/* FollowProbe_search_step @ 80165204  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80165204 treats +0x64 as the mode, resetting it on a hit and selecting 80165774 at 0x10.
 * GC 80165388 increments it and 801654a8 handles mode 0xf separately. */
/* GC 801652a4 stores the unset fourth lane from f31; 80164dc8..de4 repeats the same six reset stores as 801652a8..bc. */
/* GC 80165784..8c/cc..e0 forwards the receiver and both vector addresses to the virtual bone query. */
/* Probe: in mode 0x10 (+0x64) FollowProbe_fallback_candidate fills the hit point and the probe always succeeds (and clears *flag);
 * otherwise FollowProbe_test_candidate says whether there was a hit. On a hit, *out = hit - a built with the 3-argument V4
 * constructor (w left unset: the DOL stores the never-written f31), the state words +0x20..+0x30 and the mode
 * are reset and 1 is returned; 0 otherwise. No Xbox pair. */
typedef unsigned char u8;
typedef unsigned int u32;

struct V3 { float x, y, z; };

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4 operator=(const V4 &r) { x = r.x; y = r.y; z = r.z; w = r.w; return *this; }
};

struct O {
    char x0[0x20];
    int x20;
    int x24;
    int x28;
    int x2c;
    int x30;
    char x34[0x64 - 0x34];
    u32 mode;
    void reset()
    {
        x20 = 1;
        x24 = 1;
        x28 = 0;
        x2c = 0;
        x30 = 0;
        mode = 0;
    }
};

extern "C" void fallback_candidate__11FollowProbeFPvPv(O *o, const V3 *a, V4 *hit);
extern "C" u8 FollowProbe_test_candidate(O *o, const V3 *a, V4 *hit);

extern "C" int FollowProbe_search_step(O *o, const V3 *a, V4 *out, u8 *flag)
{
    V4 hit;
    u8 ok;
    *flag = 1;
    if (o->mode == 0x10) {
        fallback_candidate__11FollowProbeFPvPv(o, a, &hit);
        *flag = 0;
        ok = 1;
    } else {
        ok = FollowProbe_test_candidate(o, a, &hit);
    }
    if (ok) {
        *out = V4(hit.x - a->x, hit.y - a->y, hit.z - a->z);
        o->reset();
        return 1;
    }
    return 0;
}
