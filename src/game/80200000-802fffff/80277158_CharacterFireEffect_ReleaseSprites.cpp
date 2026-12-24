/* CharacterFireEffect_ReleaseSprites @ 80277158  EXACT GC/2.7 (88/88 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Clean rewrite of the hacked upstream source (volatile element pointer, machine-tuned). Releases the unit's four
   channels through PageTable_RemoveUse on the host bank (channel 0x20 bytes from +0x20: flag +0x3a, handle +0x30), then clears
   x10 and the six bit fields of +0x1e as the sibling 80277390 does.
   - Channels as Arr<Chan, 4> with an unsigned index, the representation of the sibling 802610f4 (add base,i*0x20).
   - The handle passed to the call is read through a free inline over the const unit: the DOL forms it as
     addi r0,off,0x30 + lwzx (80277190/98) while the flag and the later handle read use add r26 (80277180).
   - The loops are written in the function with a literal 0 for the stored flag: the DOL materialises the byte
     offset's 0 first (li r29), the counter separately (li r25) and copies the stored 0 from the offset (mr r27,r29).
     The sibling form of 802610f4/8026125c (loops in an inline stop(e, first) with the start index as a parameter) gives li r26 + two mr copies here (10/88). Xbox partner 0x145e50: channel pointer += 0x20 with count 2.
   - 8019a780 reads bank+4; its nested lookup at 8019a7c0 reads the count at bank+0xc and the handle ID at +4. */
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](u32 k) { return m[k]; }
    const T &operator[](u32 k) const { return m[k]; }
};
struct Slot { f32 x, y, z; u32 w; };
struct Handle {
    Slot *buf;
    u16 x4;
    u16 idx;
    u32 &word() { return buf[idx].w; }
};
struct Chan { char p0[0x10]; Handle *h; char p14[6]; u8 on; char p1b[5]; };
struct Bits { u16 f : 2, e : 2, d : 2, c : 3, b : 3, a : 3, z : 1; };
struct Unit {
    char p0[0x10];
    int x10;
    char p14[0xa];
    Bits x1e;
    Arr<Chan, 4> ch;
};
struct Bank { char p0[4]; void *entries; char p8[4]; int count; };
struct Host { char p0[0xc]; Bank bank; };

extern "C" {
void PageTable_RemoveUse(Bank *bank, Handle *h);
void CharacterFireEffect_ReleaseSprites(Unit *u, Host *q);
}

static inline Handle *handle_of(const Unit *u, int i) { return u->ch[i].h; }

static inline void release(Host *q, Unit *u, int i, int off, int none)
{
    Chan *c = &u->ch[i];
    if (c->on) {
        PageTable_RemoveUse(&q->bank, handle_of(u, i));
        c->on = off;
        c->h->word() = none;
    }
}

void CharacterFireEffect_ReleaseSprites(Unit *u, Host *q)
{
    int i;
    for (i = 0; i < 2; i++)
        release(q, u, i, 0, -1);
    for (i = 2; i < 3; i++)
        release(q, u, i, 0, -1);
    for (i = 3; i < 4; i++)
        release(q, u, i, 0, -1);
    u->x10 = 0;
    u->x1e.c = u->x1e.b = u->x1e.a = 0;
    u->x1e.f = u->x1e.e = u->x1e.d = 0;
}

