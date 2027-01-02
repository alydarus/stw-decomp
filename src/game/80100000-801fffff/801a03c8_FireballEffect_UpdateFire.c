/* 801a03c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballEffect_UpdateFire; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   settings and bone_matrices: 0x801a00f8. angle: 0x80220e98 turns the sprite by it. strength is the result of 0x80199c64 on +0x344. */
/* The flames of a fireball effect, once a step. While the effect runs, new flames are laid at even gaps along the way from the last place to the
   present one (in front of it for kind 2, which flies); every flame then gets smaller, redder and more transparent until its life is over. */
/* 801a03c8 clean rewrite (CL146, finished CL178). Tail, colour copy and the function-scope fade value (sc) follow exact sibling 801a0c4c.
   mulk() takes a double: the DOL rounds the already-float components with frsp before the multiply (0x801a0598..0x801a05a4); exact sibling 8019fe6c has the same helper.
   set3()/vset() are 801a0c4c's set3 setter for the two vector structs used here. */
#include "match/ctx.h"
double __frsqrte(double);
extern f32 D_804782e0[];
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct FireKind { u8 flame_life; u8 x1; u16 flame_size; u16 x4; u16 x6; f32 flame_gap; f32 xc; } FireKind;
typedef struct SpritePlace { f32 x, y, z; u32 size; } SpritePlace;
typedef struct SpriteBlock { SpritePlace place[16]; C4 picture[16]; C4 colour[16]; u8 angle[16]; } SpriteBlock;
typedef struct Sprite { SpriteBlock *block; u16 page; u16 index; } Sprite;
typedef struct Flame { s8 life; s8 max_life; char p[2]; Sprite *sprite; } Flame;
typedef struct Matrix { f32 m[4][4]; } Matrix;    /* the place is column 3 */
typedef struct FireballSettings { V4 place; V4 direction; } FireballSettings;
typedef struct FireCharacter { char p[0x18c]; Matrix *bone_matrices; } FireCharacter;
typedef struct EffectPool { char p[0xc]; char pages[4]; } EffectPool;
enum { FLAMES = 32 };
enum { FLYING_FIREBALL = 2 };        /* FireballEffect::kind; it has a direction in its settings */
#define NO_SPRITE 0xffffffff         /* SpritePlace::size (two halves, both the same) where no sprite is shown */
typedef struct FireballEffect {
    u8 stopped; char p1[3];     /* no new flames */
    EffectPool *pool;
    int kind;
    char pc[4];
    FireballSettings *settings;
    FireCharacter *character;
    int bone;
    u32 fires;
    char p20[4];
    Flame fire[FLAMES];
    char p124[0x344 - 0x124];
    f32 strength;
    char p348[8];
    V3 pos;
    u32 next_fire;
} FireballEffect;
extern FireKind D_80300988[];
extern char sda_m6630;
f32 sda_m7d84 = 0.75f;
const C4 sda2_m51f0 = { 255, 255, 255, 128 };
extern float Rng_float(void *);
extern int Rng_range(void *, int, int);
extern void PageTable_AddUse(void *, Sprite *);
extern void PageTable_RemoveUse(void *, Sprite *);
inline static f32 My_sqrtf(f32 x)
{
  const double _half = .5;
  const double _three = 3.0;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    return (f32) (x * guess);
  }
  else
    if (x < 0.0)
  {
    return D_804782e0[0];
  }
  else
  {
    f32 tmp = x;
    int bits = *((int *) (&tmp));
    int cls;
    switch (bits & 0x7f800000)
    {
      case 0x7f800000:
        if (bits & 0x7fffff)
        cls = 1;
      else
        cls = 2;
        break;

      case 0:
        if (bits & 0x7fffff)
        cls = 5;
      else
        cls = 3;
        break;

      default:
        cls = 4;
        break;

    }

    if (cls == 1)
      return D_804782e0[0];
    return x;
  }
}

inline static f32 Scaled(double a, f32 k)
{
  return ((f32) a) * k;
}
inline static f32 LengthSquared(const V4 *v)
{
  f32 xx = v->x * v->x;
  f32 yy = v->y * v->y;
  f32 zz = v->z * v->z;
  return (xx + yy) + zz;
}
static inline V4 *CentreOf(V4 *out, FireballEffect *o) {
    float z, y, x;
    Matrix *bone;
    if (o->settings) {
        V4 *place = &o->settings->place; out->x = place->x; out->y = place->y; out->z = place->z; out->w = place->w;
        return out;
    }
    bone = &o->character->bone_matrices[o->bone];
    z = bone->m[2][3];
    y = bone->m[1][3];
    x = bone->m[0][3];
    out->x = x;
    out->y = y;
    out->z = z;
    return out;
}
static inline void SetV3(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void SetV4(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline f32 OneByLength(V4 *v) { return 1.0f / My_sqrtf(LengthSquared(v)); }
static inline int Round(
float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
int FireballEffect_UpdateFire(FireballEffect *effect) {
    FireKind *kind = &D_80300988[effect->kind];
    f32 strength;
    if (effect->stopped == 0) {
        V3 ahead, way;
        f32 step_x, step_y, step_z;
        V4 *centre_ptr, *goal_ptr;
        V4 direction_copy, goal, centre, direction;
        f32 x, y, z;
        f32 length, scale, life_quarter, size_quarter, size_range, size_low, life_range, life_low;
        int new_flames;
        u8 angle;
        u32 slot;
        int i;
        int size;
        C4 white;
        if (effect->kind == FLYING_FIREBALL) {
            V4 *to = &direction;
            V4 *copy = &direction_copy;
            FireballSettings *settings = effect->settings;
            to->x = settings->direction.x;
            to->y = settings->direction.y;
            to->z = settings->direction.z;
            to->w = settings->direction.w;
            scale = OneByLength(to);
            to->x = to->x * scale;
            to->y = to->y * scale;
            to->z = to->z * scale;
            copy->x = to->x;
            copy->y = to->y;
            copy->z = to->z;
            copy->w = to->w;
            SetV3(&ahead, Scaled(to->x, sda_m7d84), Scaled(to->y, sda_m7d84), Scaled(to->z, sda_m7d84));
        } else {
            SetV3(&ahead, 0.0f, 0.0f, 0.0f);
        }
        centre_ptr = CentreOf(&centre, effect);
        goal_ptr = &goal;
        SetV4(goal_ptr, centre_ptr->x + ahead.x, centre_ptr->y + ahead.y, centre_ptr->z + ahead.z);
        way.x = goal_ptr->x - effect->pos.x;
        way.y = goal_ptr->y - effect->pos.y;
        way.z = goal_ptr->z - effect->pos.z;
        length = My_sqrtf(way.x * way.x + way.y * way.y + way.z * way.z);
        length /= kind->flame_gap;
        {
            u32 wanted = (int)length;
            new_flames = wanted;
            if (wanted > FLAMES) new_flames = FLAMES;
        }
        if (new_flames == 0) new_flames++;
        scale = 1.0f / (f32)new_flames;
        white = sda2_m51f0;
        step_x = way.x * scale;
        step_y = way.y * scale;
        step_z = way.z * scale;
        angle = Rng_range(&sda_m6630, 0, 0xff);
        life_quarter = 0.25f * (f32)kind->flame_life;
        size_quarter = 0.25f * (f32)kind->flame_size;
        life_range = 2.0f * life_quarter; life_low = -life_quarter; size_range = 2.0f * size_quarter; size_low = -size_quarter;
        x = effect->pos.x; y = effect->pos.y; z = effect->pos.z;
        slot = effect->next_fire;
        for (i = 0; i < new_flames; i++) {
            Sprite *sprite;
            SpritePlace *place;
            u8 was_burning;
            size = kind->flame_size + Round(Rng_float(&sda_m6630) * size_range + size_low);
            size = size | (size << 16);
            {
                int life_change = Round(Rng_float(&sda_m6630) * life_range + life_low);
                x += step_x; y += step_y; z += step_z;
                effect->fire[slot].life = effect->fire[slot].max_life = kind->flame_life + life_change;
            }
            sprite = effect->fire[slot].sprite;
            place = &sprite->block->place[sprite->index];
            was_burning = place->size != NO_SPRITE;
            place->x = x; place->y = y; place->z = z;
            place->size = size;
            *(u8 *)((char *)sprite->block->angle + sprite->index * (int)sizeof(u8)) = angle;
            {
                C4 *colour = (C4 *)((char *)sprite->block->colour + sprite->index * (int)sizeof(C4));
                colour->r = white.r;
                colour->g = white.g;
                colour->b = white.b;
                colour->a = white.a;
            }
            if (!was_burning) {
                effect->fires++;
                PageTable_AddUse(effect->pool->pages, effect->fire[slot].sprite);
            }
            if (++slot >= FLAMES) slot = 0;
        }
        effect->next_fire = slot;
        effect->pos.x = x; effect->pos.y = y; effect->pos.z = z;
    }
    {
        f32 full_size = (f32)kind->flame_size;
        u32 flames_left;
        u32 i;
        strength = effect->strength;
        flames_left = effect->fires;
        for (i = 0; i < FLAMES && flames_left != 0; i++) {
            Sprite *sprite;
            Flame *flame;
            flame = (Flame *)((char *)effect->fire + i * (int)sizeof(Flame));
            sprite = flame->sprite;
            if (sprite->block->place[sprite->index].size != NO_SPRITE) {
                u8 burns;
                flames_left--;
                if (--flame->life <= 0) {
                    sprite->block->place[sprite->index].size = -1;
                    burns = 0;
                } else {
                    f32 life_left = (f32)flame->life / (f32)flame->max_life;
                    int size = Round(full_size * life_left);
                    u8 brightness;
                    size = size | (size << 16);
                    brightness = Round(127.0f * life_left);
                    sprite->block->place[sprite->index].size = size;
                    burns = 1;
                    {
                        C4 *colour = (C4 *)((char *)sprite->block->colour + sprite->index * (int)sizeof(C4));
                        colour->g = colour->b = brightness | 0x20;
                    }
                    ((C4 *)((char *)sprite->block->colour + sprite->index * (int)sizeof(C4)))->a = (f32)brightness * strength;
                }
                if (!burns) {
                    effect->fires--;
                    PageTable_RemoveUse(effect->pool->pages, flame->sprite);
                }
            }
        }
    }
    return effect->fires != 0;
}
