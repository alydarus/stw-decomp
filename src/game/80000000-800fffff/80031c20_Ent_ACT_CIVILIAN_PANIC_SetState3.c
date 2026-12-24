/* Ent_ACT_CIVILIAN_PANIC_SetState3 @ 80031c20  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued pseudo-C (gotos, raw offsets). Saves the old value of +0x6c in
   +0x70, sets it to 3 and stores 1.0f + the int returned by fn_80206120 at +0x74 (constant 1.0f checked in
   .sdata2 at r2-0x7c40). Then, when +0x7c is set, calls FxHandle_stop(&o->x78) if the inline predicate holds: one
   int result kept in r30 across the call to 80264810 (li r30,0 on every false path, clrlwi. at 80031cfc = u8
   return). The null-pointer else is laid out last (beq 80031cf8) and the identifier at +0x78 is read before
   the first compare (lwz r5 at 80031cac), so it is a local.
   8018109c takes the entire 16-byte link, compares its identifier with node+0x84, clears link+0xc and changes its flag at +8.
   80206120 forwards the seed and upper bound to 8007c1dc, which overwrites r5 before reading it. */
/* Field names: active (8005bf10 / 8005c168); sound_link (8018109c stops the sound of the link). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct B8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } B8;
typedef struct Record { struct Node *node; float x4, x8; } Record;
typedef struct Link {
    unsigned id;
    void *x4;
    B8 flags;
    char p9[3];
    Record *record;
} Link;
typedef struct Node {
    void *x0;
    char p4[0x78 - 4];
    Link *link;
    char p7c[0x82 - 0x7c];
    u16 active;
    unsigned id;
} Node;
typedef struct O {
    char p0[0x6c];
    int state;
    int prev_state;
    f32 timer;
    Link sound_link;
} O;
extern int sda_m6630;
int Rng_int(int *state, int maximum);
u8 fn_80264810(Node *n);
void FxHandle_stop(Link *l);
static inline u8 is_linked(O *o)
{
    int r;
    if (!o->sound_link.flags.b80) {
        r = 0;
    } else if (o->sound_link.record) {
        Node *n = o->sound_link.record->node;
        unsigned id = o->sound_link.id;
        r = &o->sound_link == n->link && id == n->id && (n->active != 0 || (n->x0 && fn_80264810(n)));
    } else {
        r = 0;
    }
    return r;
}
void Ent_ACT_CIVILIAN_PANIC_SetState3(O *o)
{
    int prev = o->state;
    o->prev_state = prev;
    o->state = 3;
    o->timer = 1.0f + (f32)Rng_int(&sda_m6630, 3);
    if (o->sound_link.x4) {
        if (is_linked(o)) {
            FxHandle_stop(&o->sound_link);
        }
    }
}

