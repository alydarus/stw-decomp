/* fn_80279ae4 @ 80279ae4  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.3 Astra, GLM-5.3-Flash; starting draft: upstream context best clean draft) */
/* GC 80279b10-80279b24 only checks count < capacity before indexing the slot table.
 * GC 80279b28 passes r4/r5 unchanged. 80195758 stores the pointer word and
 * 8019574c stores the low byte. The signed index is extended at 80279b4c and
 * scaled by 64 at 80279b54 without checking its range or the matrix pointer.
 * GC 80279b3c tests only the low byte of 80194268, which returns 0 or 1.
 * GC 80279b98 reads unset f31 for position.w. 80279b9c-80279ba4 writes only
 * three zeros, leaving the other w unset too. The call at 80279ba8 forwards
 * both vectors via 8021d528 to 8021d580, which reads w at 8021d5ac and 8021d5cc.
 * The matrix and slot layouts are inferred from the loads and stores above.
 */

typedef signed char s8;
typedef unsigned char u8;

struct Matrix {
    float m[4][4];
};

struct Vec4 {
    float x, y, z, w;

    void set(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

struct Source {
    char p0[0x18c];
    const Matrix *matrices;
};

struct Slot {
    s8 index;
    int x4, handle;
    const Source *source;
};

struct Pool {
    int capacity, count;
    char p8[4];
    Slot **slots;
};

extern "C" {
    extern void *sda_m6a54;
    extern char *sda_m69c0;
    int SpriteEffectsManager_StartHydrafire(void *, const Source *, s8);
    u8 SpriteEffectsManager_IsValidHandle(void *, int);
    int fn_8021d4f4(char *, const Vec4 *, int, int, int, const Vec4 *);
}

extern "C" int fn_80279ae4(Pool *pool, const Source *source, s8 index)
{
    float w;

    if (pool->count < pool->capacity) {
        Slot *slot = pool->slots[pool->count];
        slot->handle = SpriteEffectsManager_StartHydrafire(sda_m6a54, source, index);
        u8 valid = SpriteEffectsManager_IsValidHandle(sda_m6a54, slot->handle);
        if (valid) {
            Vec4 position, zero;
            slot->index = index;
            const Matrix &matrix = source->matrices[index];
            slot->source = source;
            position.set(matrix.m[0][3], matrix.m[1][3], matrix.m[2][3], w);
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            fn_8021d4f4(sda_m69c0 + 0x1f8, &position, 0x12, 1, 0, &zero);
        }
        if (valid) {
            int i = pool->count++;
            return pool->slots[i]->x4;
        }
    }
    return -1;
}
