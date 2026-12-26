/* Ent_USE_MARKER_init @ 801bf6a0  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra) */
/* use_colour: the byte behind the colour of a transformed model; 80080474 draws in that colour when it is set. */
/* model, scale: 801bf928. */
/* UNSET READ: 8026f60c/14/1c sets only xyz at sp+8; 801bf6d8 reads the fourth lane and 801bf6ec stores it at +0xa4. */
/* 8026f5dc allocates 0xb4 bytes and 801bf5a4 writes the last word. */
/* 800624f4..8006250c clears 0x52 pointers at table+0xc; 801bf72c/73c dereference the two returned words. */
/* Xbox pair 0x131ed0 (same store sequence: +0x28/+0x2c = 2, +0x30 = 0, copy of the position, y += 0.5, ground probe
 * with the result discarded (fstp st0), y += 0.1, table entry 0x14 of the global table object, two byte flags).
 * fn_80062af0 returns the entry pointer (lwz 0xc(r3+i*4)); the DOL copies two words from it, so it is declared
 * returning Pair * (ruling #14). The table lives at +0x18 of the object at 80359ce0 (lis/addi then addi 0x18). */
typedef unsigned char u8;

struct V3 { float x, y, z; };
struct V4 : V3 { float w; };
struct Pair { int a, b; };
struct Tab { char pad[0xc]; Pair *e[0x52]; };
struct Owner { char pad[0x18]; Tab tab; };

extern Owner D_80359ce0;
extern char *sda_m7538;
extern "C" float Grid_DropPointToFloor(char *o, V3 *p);
extern "C" Pair *Table_get_word(Tab *t, int i);

struct T {
    char x0[0x28];
    int direction;
    int once;
    int condition;
    char x34[0x10];
    Pair model;
    char x4c[8];
    u8 use_colour;
    char x55[0x43];
    V4 position;
    u8 alpha;
    char xa9[3];
    float scale;
    int xb0;
};

extern "C" void Ent_USE_MARKER_init(T *t, const V4 *v, float w)
{
    t->direction = 2;
    t->once = 2;
    t->condition = 0;
    t->position.x = v->x;
    t->position.y = v->y;
    t->position.z = v->z;
    t->position.w = v->w;
    t->scale = w;
    t->position.y += 0.5f;
    Grid_DropPointToFloor(sda_m7538, &t->position);
    t->position.y += 0.1f;
    t->model = *Table_get_word(&D_80359ce0.tab, 0x14);
    t->use_colour = 1;
    t->alpha = 0;
}
