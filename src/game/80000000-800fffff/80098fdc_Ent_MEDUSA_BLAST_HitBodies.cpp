/* Ent_MEDUSA_BLAST_HitBodies @ 80098fdc  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.3 Astra; starting draft: upstream context best clean draft); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* GC 80099068-800990bc converts the clamped coordinates to signed ints then
 * shifts them as unsigned. The +/-511 limits and 320 bias are intentional.
 * GC 800990d0-800990dc indexes the grid without further bounds or null checks.
 * The two strides (0x2a80, 0x110) and the offset 0x100 of the first body are visible there and at 800990a0, 800990c4
 * and 800991a4. The offset is added before the grid base is loaded (800990d0-800990d8), which is what the accessor
 * Grid::bodies, returning a reference, gives.
 * GC 8009910c reads unset w from sp+0x24 and 80099148 copies it to sp+0x14.
 * Only xyz contribute to the squared length, as in Xbox 001ad530.
 * GC 80099170-80099180 forwards mode in r5, range in f1 and distance squared in f2.
 * Names from include/include/character_generated.h: char_type +0xc4; activity_id is the id word (+8) of the
 * activity slot at +0x24c: 0x90 is Act90_Cower (constructor 80099e80), so characters already in it are left out.
 */

typedef unsigned int u32;

struct Vec4 {
    float x, y, z, w;

    Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec4(const Vec4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}

    Vec4 operator-(const Vec4 &v) const
    {
        return Vec4(x - v.x, y - v.y, z - v.z);
    }

    float lengthSquared() const
    {
        const Vec4 v(*this);
        return v.x * v.x + v.y * v.y + v.z * v.z;
    }
};

struct Body {
    char p0[0x14];
    Vec4 position;
    char p24[0xc4 - 0x24];
    int char_type;
    char pc8[0x254 - 0xc8];
    int activity_id;
    char p258[0x61c - 0x258];
    Body *next;
};

struct Hit {
    char p0[0x20];
    Vec4 position;
    char p30[0x44 - 0x30];
    float radius;
};

/* 40 by 40 cells, as in 80044474 */
struct Cell { char p0[0x100]; Body *bodies; char p104[0xc]; };
struct Grid {
    Cell cells[40][40];
    Body *&bodies(u32 x, u32 z) { return cells[x][z].bodies; }
};
extern "C" Grid *sda_m7538;
extern "C" void Ent_MEDUSA_BLAST_HitBody(Hit *, Body *, int, float, float);

static inline u32 cellIndex(float coordinate)
{
    return (u32)(int)(320.0f + coordinate) >> 4;
}

extern "C" void Ent_MEDUSA_BLAST_HitBodies(Hit *hit, int mode, float range)
{
    float radiusSquared = hit->radius * hit->radius;
    Vec4 lo(hit->position.x - hit->radius, 0.0f, hit->position.z - hit->radius);
    if (lo.x < -511.0f) lo.x = -511.0f;
    if (lo.z < -511.0f) lo.z = -511.0f;
    Vec4 hi(hit->position.x + hit->radius, 0.0f, hit->position.z + hit->radius);
    if (hi.x > 511.0f) hi.x = 511.0f;
    if (hi.z > 511.0f) hi.z = 511.0f;

    u32 minZ = cellIndex(lo.z);
    u32 maxX = cellIndex(hi.x);
    u32 maxZ = cellIndex(hi.z);
    for (u32 x = cellIndex(lo.x); x <= maxX; ++x) {
        for (u32 z = minZ; z <= maxZ; ++z) {
            Body *head = sda_m7538->bodies(x, z);
            for (Body *body = head; body; body = body->next) {
                float d2 = (body->position - hit->position).lengthSquared();
                if (d2 < radiusSquared && body->activity_id != 0x90 &&
                    body->char_type != 0x19 && body->char_type != 0x1a)
                    Ent_MEDUSA_BLAST_HitBody(hit, body, mode, range, d2);
            }
        }
    }
}
