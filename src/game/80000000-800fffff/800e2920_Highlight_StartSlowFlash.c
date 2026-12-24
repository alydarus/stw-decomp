/* Highlight_StartSlowFlash @ 800e2920 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e2610 dispatches active Highlight by kind. 800e29b8 blends ambient into colour using time and the fade-in bit at +0x14. */
typedef struct { float x, y, z, w; } V4;
typedef struct {
    V4 colour;
    float time;
    struct {
        unsigned char active : 1;
        unsigned char fadingIn : 1;
    } flags;
    int kind;
} Highlight;

typedef struct {
    char p0[0x2c];
    V4 ambient;
} Light;
extern Light D_8035A138;

void Highlight_StartSlowFlash(Highlight *s) {
    if (s->flags.active && s->kind == 5)
        return;

    s->flags.active = 1;
    s->kind = 4;
    s->flags.fadingIn = 1;
    s->colour.x = D_8035A138.ambient.x;
    s->colour.y = D_8035A138.ambient.y;
    s->colour.z = D_8035A138.ambient.z;
    s->colour.w = D_8035A138.ambient.w;
    s->colour.x += 200.0f;
    s->colour.y += 200.0f;
    s->colour.z += 200.0f;
    s->time = 0.0f;
}
