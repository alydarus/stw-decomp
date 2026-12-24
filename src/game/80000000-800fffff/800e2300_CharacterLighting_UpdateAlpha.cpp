/* CharacterLighting_UpdateAlpha @ 800e2300  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; clean rewrite of a machine-tuned match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   Once the entity has moved more than half a unit (sda_m7528 scale) since its last position (+0x58), the blend value +8
   moves towards 1.0 (flag +5 set) or down to the floor in r13-0x7e6c at 2.0 per second (clock 80360434), clearing the
   running flag +4 when it gets there. The distance test is a vector difference followed by mag2 (the Xbox V4 library
   shape: operator- 0x1ad760, mag2 0x1ad530), which gives the DOL's FPR order for dx and dz.
   Grey-area call (CONTRIBUTING "Rulings"): the floor is read into a local before the update; the DOL loads it at
   800e23ac, before the store to +8 at 800e23b4, and reuses that value for the compare and the store (a direct read is
   reloaded after the store). */
/* GC 801c5c08 subtracts lastPosition (+0x58) from position (+0x14) for movement. Caller 800e21d8 sets running, inView and alpha. */
typedef unsigned char u8;

struct Clock { float x0, x4; u8 x8; float xc, x10; };
extern "C" Clock D_80360434;
extern "C" float sda_m7528;
extern "C" float sda_m7e6c;

struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    float mag2() const { return x * x + y * y + z * z; }
};

struct Ent {
    char x0[0x14];
    V3 pos;
    char x20[0x58 - 0x20];
    V3 lastPosition;
};

struct O {
    Ent *object;
    u8 running;
    u8 inView;
    char x6[2];
    float alpha;
};

extern "C" void CharacterLighting_UpdateAlpha(O *o)
{
    Ent *e = o->object;
    V3 d = e->pos - e->lastPosition;
    float r = 0.5f * sda_m7528;
    if (!(d.mag2() > r * r))
        return;
    if (o->inView) {
        o->alpha += 2.0f * D_80360434.x4;
        if (o->alpha >= 1.0f) {
            o->alpha = 1.0f;
            o->running = 0;
        }
    } else {
        float lo = sda_m7e6c;
        o->alpha -= 2.0f * D_80360434.x4;
        if (o->alpha <= lo) {
            o->alpha = lo;
            o->running = 0;
        }
    }
}
