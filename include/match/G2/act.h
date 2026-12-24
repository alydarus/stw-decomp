/* G2: activity / owner timer model (owner animation timer at 0xe0..0x1b0). The timer start (MatrixBlock_StartClip, the DOL call target) takes TWO args. */
struct Tm { char d[0x10]; };
struct Owner { char pad[0xe0]; struct Tm tm; char pad2[0x194 - 0xf0]; int n; float t1; float t2; float t3; float t4; int n2; int state;
    unsigned char b7 : 1, b6 : 7; char pad3[0x30c - 0x1b1]; unsigned char c0 : 5, c5 : 1, c6 : 2; };
extern void ActorAnimView_CaptureBlendPose(struct Tm *);
extern void MatrixBlock_StartClip(struct Tm *, struct Tm *);
struct Act { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; char pad[3]; struct Owner *o; int id; };
/* play anim st once */
static inline void play(struct Owner *o, int st) {
    if (o->b7) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->b7 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
/* play anim st looping */
static inline void loop(struct Owner *o, int st) {
    if (o->b7) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->b7 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
