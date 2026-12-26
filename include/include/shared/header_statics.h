/* header_statics.h - the constants every unit of the game gets from a common header: two halfwords in small data, a matrix (identity with
 * m[3][1] = -2000) and five RGB5A1 colours. Each unit's static initialiser starts by setting them (80228308, 8022e3a8, 802314c0, 8023292c and others:
 * the same 78 words). Included by sources that hold a whole unit, in front of the unit's own statics. */
#ifndef SHARED_HEADER_STATICS_H
#define SHARED_HEADER_STATICS_H

struct HeaderHalf { u16 v; HeaderHalf(u16 x) : v(x) {} };
struct HeaderColour { u16 r : 5, g : 5, b : 5, a : 1; };
inline int HeaderColour5(int x) { return x >> 3; }
struct HeaderMatrix {
    f32 m[4][4];
    HeaderMatrix(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13,
                 f32 m20, f32 m21, f32 m22, f32 m23, f32 m30, f32 m31, f32 m32, f32 m33) {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};
#define HEADER_COLOUR(r, g, b) { HeaderColour5(r), HeaderColour5(g), HeaderColour5(b) }

static HeaderHalf header_half_7fff(0x7fff);
static HeaderHalf header_half_4000(0x4000);
static HeaderMatrix header_matrix(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static HeaderColour header_colours[5] = {
    HEADER_COLOUR(0, 255, 0), HEADER_COLOUR(0, 0, 255), HEADER_COLOUR(255, 0, 0), HEADER_COLOUR(0, 255, 255), HEADER_COLOUR(255, 255, 255),
};

#endif
