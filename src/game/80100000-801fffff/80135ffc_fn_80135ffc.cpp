/* fn_80135ffc @ 80135ffc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).; polished by alydarus (AI-generated: Claude Opus 5.6)
   Xbox 0xbbe9c/0xbbf8b assign 1/0 to the same word; 0xbc036 returns setne al. GC 0x80135c14/18 tests the low byte.
   GC 0x8013620c..18 canonicalises the local to bool. 0x80020aac reads activity+0x80, and 0x8001ad58..80
   reads all four components of brain+0x54; the same constructor stores the clip ID at activity+0x20.
   The minimum range at 0x8047c24c is 0x3c23d70b, the rounded product of two 0.1f values. */
typedef float f32;
typedef unsigned char u8;

struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Body;
struct Activity {
    char p0[8];
    int state;
    void *vtable;
    char p10[0x70];
    Body *owner;
};
struct Body {
    char p0[0x24c];
    Activity activity;
    char p2d0[0x2e4 - 0x2d0];
    V4 target;
    char p2f4[0x304 - 0x2f4];
    f32 range_sq;
    Bits b308;
    char p309[0x320 - 0x309];
    f32 dist_sq;
    char p324[0x4fa - 0x324];
    u8 x4fa;
    u8 has_goal;
};
struct Brain { char p0[0x54]; V4 target_pos; };
struct Seek {
    char p0[0x24];
    Body *body;
    char p28[4];
    Brain *brain;
    V4 goal;
    char p40[0x50 - 0x40];
    int clip;
    char p54[0x65 - 0x54];
    Bits b65, b66;
    char p67;
    f32 speed;
    f32 last;
    f32 radius;
    f32 near;
    int idle;
    f32 timer;
    char p80[0xac - 0x80];
    int mode;
    int busy;
};

extern "C" {
extern int sda_m7030;
void Activities_StartCircleTarget(Activity *anim, int clip, const V4 *slot, f32 speed, f32 blend);
void Face__4WalkFP5ActorPC2V3if(void *mgr, Body *b, V4 *at, int mode, f32 radius);
bool fn_80135ffc(Seek *o, u8 quiet);
}

static inline u8 should_fire(Seek *o, u8 quiet, int st)
{
    u8 r = 0;
    if (!quiet && st != o->mode)
        r = 1;
    return r;
}

static inline void aim(Body *b, const V4 *at)
{
    b->target = *at;
    b->b308.b2 = 1;
}

static inline u8 locked(Seek *o)
{
    if (o->b66.b3)
        return 1;
    return o->body->has_goal;
}

static inline u8 released(Seek *o)
{
    if (o->b66.b3)
        return 0;
    return o->body->x4fa;
}

bool fn_80135ffc(Seek *o, u8 quiet)
{
    int ok = 1;
    int st = o->body->activity.state;
    if (o->idle == 0)
        o->mode = 0xf;
    else
        o->mode = 0x11;
    u8 fire = should_fire(o, quiet, st);
    f32 reach = 3.0f + o->near;
    u8 go = 0;
    if (!o->b65.b5) {
        if (o->body->dist_sq < o->near * o->near || (o->b66.b1 && o->body->dist_sq <= reach * reach))
            go = 1;
        else if (o->timer < 1.0f && st != 0x11)
            go = 1;
        if (go) {
            fire = 0;
            if (st != 0x4f || o->last != o->speed) {
                if (o->busy == 0) {
                    Activities_StartCircleTarget(&o->body->activity, o->clip, &o->brain->target_pos, o->speed, 0.5f * o->radius);
                    o->last = o->speed;
                    o->b66.b1 = 1;
                } else {
                    ok = 0;
                }
            }
        }
    }
    aim(o->body, &o->goal);
    if (!locked(o) || released(o)) {
        Body *b = o->body;
        if (o->radius > 0.1f)
            b->range_sq = o->radius * o->radius;
        else
            b->range_sq = 0.1f * 0.1f;
    }
    if (fire) {
        Face__4WalkFP5ActorPC2V3if(&sda_m7030, o->body, &o->goal, o->mode, o->radius);
        o->b66.b1 = 0;
    }
    return ok;
}
