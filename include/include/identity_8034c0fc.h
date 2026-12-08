/* AI-generated. The same 64-byte matrix and signed guard are addressed at
   80216464..802164cc and 8023cea8..8023cf10. Other users include 800ee1ec. */
#ifndef STW_IDENTITY_8034C0FC_H
#define STW_IDENTITY_8034C0FC_H

struct Matrix44 { float e[4][4]; };
extern "C" {
extern Matrix44 D_8034c0fc;
extern signed char sda_m7939;
}

static inline void set_identity_row(float *row, float x, float y, float z, float w)
{
    row[0] = x;
    row[1] = y;
    row[2] = z;
    row[3] = w;
}

static inline const Matrix44 &identity_matrix()
{
    if (!sda_m7939) {
        set_identity_row(D_8034c0fc.e[0], 1.0f, 0.0f, 0.0f, 0.0f);
        set_identity_row(D_8034c0fc.e[1], 0.0f, 1.0f, 0.0f, 0.0f);
        set_identity_row(D_8034c0fc.e[2], 0.0f, 0.0f, 1.0f, 0.0f);
        set_identity_row(D_8034c0fc.e[3], 0.0f, 0.0f, 0.0f, 1.0f);
        sda_m7939 = 1;
    }
    return D_8034c0fc;
}

#endif
