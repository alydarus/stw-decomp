/* 80210020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Deathfog_UpdateRays; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* The beams of the death fog, once a frame: each of the 20 pairs grows brighter for the first half of its time and fades in the second; then the pair
 * rests (duration 0). Every beam is a unit shape made 0.3 wide and `length` long, turned by its three angles and put at the fog. The first of a
 * pair is black, the second has its own colour and is brightLength times as long.
 * Written with the Xbox twin 0x14f290 (no map entry; found by its
 * RotX 0x1ac5f0 / RotY 0x1ac700 calls). Same steps there: frame count = (1/60) / frame time turned into an int through
 * memory (inline conversion at 0x14f2bf..0x14f2df), matrix identity 0x38180, V4 ctor 0x1ad190 + Scale 0x1aace0, three
 * angles wrapped to 2*pi and RotX / RotY / RotZ (0x1ac810), Translate 0x1ab000, fade value, SetMatrix 0x235c0,
 * SetColour 0x1a5ff0; then the same for the second beam with the alpha byte stored in its own colour. */
#include "match/ctx.h"
extern f32 D_80360434[];
extern f32 sda_m7528;
extern signed char sda_m7939;
extern "C" {
double cos(double);
double sin(double);
}
static inline void FloatToInt(int &out, f32 f) { int n = (int)f; out = n; }
static inline int RoundToInt(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline u8 Alpha(u8 v, f32 alpha) { return RoundToInt((f32)v * alpha); }
struct V4 { f32 x, y, z, w; V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct Colour { u8 r, g, b, a; };
struct Matrix;
extern Matrix D_8034c0fc;
struct Matrix {
    f32 r[4][4];
    void Identity() {
        if (sda_m7939 == 0) {
            Matrix *m = &D_8034c0fc;
            m->r[0][0] = 1.0f; m->r[0][1] = 0.0f; m->r[0][2] = 0.0f; m->r[0][3] = 0.0f;
            m->r[1][0] = 0.0f; m->r[1][1] = 1.0f; m->r[1][2] = 0.0f; m->r[1][3] = 0.0f;
            m->r[2][0] = 0.0f; m->r[2][1] = 0.0f; m->r[2][2] = 1.0f; m->r[2][3] = 0.0f;
            m->r[3][0] = 0.0f; m->r[3][1] = 0.0f; m->r[3][2] = 0.0f; m->r[3][3] = 1.0f;
            sda_m7939 = 1;
        }
        *this = D_8034c0fc;
    }
    void Scale(const V4 &v) {
        f32 *row0 = r[0];
        f32 *row1 = r[1];
        f32 *row2 = r[2];
        for (int i = 0; i < 4; i++) {
            row0[i] *= v.x;
            row1[i] *= v.y;
            row2[i] *= v.z;
        }
    }
    void RotX(f32 c, f32 s) {
        f32 *a = r[1];
        f32 *b = r[2];
        for (int i = 0; i < 4; i++) {
            f32 u = a[i];
            a[i] = u * c - s * b[i];
            b[i] = u * s + c * b[i];
        }
    }
    void RotY(f32 c, f32 s) {
        f32 *a = r[0];
        f32 *b = r[2];
        for (int i = 0; i < 4; i++) {
            f32 u = a[i];
            a[i] = u * c + s * b[i];
            b[i] = c * b[i] - u * s;
        }
    }
    void RotZ(f32 c, f32 s) {
        f32 *a = r[0];
        f32 *b = r[1];
        for (int i = 0; i < 4; i++) {
            f32 u = a[i];
            a[i] = u * c - s * b[i];
            b[i] = u * s + c * b[i];
        }
    }
    void Translate(const V4 &v) {
        f32 *row3 = r[3];
        f32 *row0 = r[0];
        f32 *row1 = r[1];
        f32 *row2 = r[2];
        for (int i = 0; i < 4; i++) {
            row0[i] += v.x * row3[i];
            row1[i] += v.y * row3[i];
            row2[i] += v.z * row3[i];
        }
    }
};
struct Beam {
    int x0; int x4; void *vt; Colour drawn; u8 flag; char p11[3]; Matrix matrix;
    char p54[0x74 - 0x54]; f32 length; char p78[4]; Colour colour; f32 angleX, angleY, angleZ; char p8c[4]; int time; int duration;
    void SetMatrix(const Matrix &from) { matrix = from; }
    void SetColour(Colour from) { drawn.r = from.r; drawn.g = from.g; drawn.b = from.b; drawn.a = from.a; }
};
enum { BEAMS = 20 };
/* two sets of beams: beam i of one goes with beam i of the other, which takes its time from it */
struct Deathfog {
    char p0[0x384]; Beam dark[BEAMS]; Beam bright[BEAMS]; char p1b44[4]; V4 position;
};
extern "C" void Deathfog_UpdateRays(f32 brightLength, f32 alpha, Deathfog *fog) {
    int step;       /* steps of the game in this frame */
    FloatToInt(step, D_80360434[1] / sda_m7528);
    for (int i = 0; i < BEAMS; i++) {
        Beam *beam = &fog->dark[i];
        if (beam->duration != 0) {
            if ((beam->time += step) >= beam->duration) {
                beam->duration = 0;
            } else {
                Matrix matrix;
                f32 angleX, angleY, angleZ, angleX2, angleY2, angleZ2;
                f32 cosine, sine;
                /* the black one */
                matrix.Identity();
                matrix.Scale(V4(0.3f, beam->length, 0.3f));
                angleX = beam->angleX;
                angleX -= 6.2831855f * (f32)RoundToInt(angleX / 6.2831855f);
                cosine = cos(angleX);
                sine = sin(angleX);
                matrix.RotX(cosine, sine);
                angleY = beam->angleY;
                angleY -= 6.2831855f * (f32)RoundToInt(angleY / 6.2831855f);
                cosine = cos(angleY);
                sine = sin(angleY);
                matrix.RotY(cosine, sine);
                angleZ = beam->angleZ;
                angleZ -= 6.2831855f * (f32)RoundToInt(angleZ / 6.2831855f);
                cosine = cos(angleZ);
                sine = sin(angleZ);
                matrix.RotZ(cosine, sine);
                matrix.Translate(fog->position);
                /* 0 to 128 and back to 0 */
                int half = beam->duration >> 1;
                int strength;
                if (beam->time < half) strength = (int)(128.0f * ((f32)(beam->time * 2) / (f32)beam->duration));
                else strength = (int)(128.0f * (1.0f - (f32)(beam->time - half) / (f32)half));
                u8 strengthByte = strength;
                u8 alphaByte = Alpha(strengthByte, alpha);
                Colour colour = {0, 0, 0, alphaByte};
                beam->SetMatrix(matrix);
                beam->SetColour(colour);
                /* the coloured one, as strong as the black one */
                matrix.Identity();
                matrix.Scale(V4(0.3f, brightLength * fog->bright[i].length, 0.3f));
                angleX2 = fog->bright[i].angleX;
                angleX2 -= 6.2831855f * (f32)RoundToInt(angleX2 / 6.2831855f);
                cosine = cos(angleX2);
                sine = sin(angleX2);
                matrix.RotX(cosine, sine);
                angleY2 = fog->bright[i].angleY;
                angleY2 -= 6.2831855f * (f32)RoundToInt(angleY2 / 6.2831855f);
                cosine = cos(angleY2);
                sine = sin(angleY2);
                matrix.RotY(cosine, sine);
                angleZ2 = fog->bright[i].angleZ;
                angleZ2 -= 6.2831855f * (f32)RoundToInt(angleZ2 / 6.2831855f);
                cosine = cos(angleZ2);
                sine = sin(angleZ2);
                matrix.RotZ(cosine, sine);
                matrix.Translate(fog->position);
                fog->bright[i].colour.a = alphaByte;
                Beam *second = fog->bright;
                second[i].SetMatrix(matrix);
                second[i].SetColour(fog->bright[i].colour);
            }
        }
    }
}
