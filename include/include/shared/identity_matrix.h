/* The identity matrix of the program, at 0x8034c0fc. One static inside an inline function: every file has a copy of the function's
   text, all of them use this object and its guard byte (r13-0x7939), whoever comes first fills it.
   A file with a matrix class of its own reads the object through that class. */
#ifndef SHARED_IDENTITY_MATRIX_H
#define SHARED_IDENTITY_MATRIX_H

struct Matrix4x4 {
    float m[4][4];
    Matrix4x4(float d)
    {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
inline const Matrix4x4 &IdentityMatrix()
{
    static Matrix4x4 identity(1.0f);
    return identity;
}

#endif
