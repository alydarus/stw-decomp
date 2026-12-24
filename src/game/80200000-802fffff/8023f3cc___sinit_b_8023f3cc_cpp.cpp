/* __sinit_b_8023f3cc_cpp @ 8023f3cc  EXACT GC/2.7 -inline auto - gama20000 (AI-generated: Claude Opus 5.5, reviewed by GPT-6.3 Astra) */
/* GC 8033d540 names replayable_controller.cpp. The two halfwords and matrix precede construction of the replay object.
 * Inferred -inline auto: GC 8023f424..8023f53c uses pool offsets +189, +1ae and +1c8 before +221 at 8023ec68.
 * The constructor is expanded here, yet its literals precede the save diagnostic in the pool at 8030af08.
 * With both functions in one file, explicit in-class definitions put the save diagnostic first. Auto matches both.
 * Xbox 108280 calls the setup routine at 1080f0. The boundary between constructor and setup is inferred on GC.
 * GC 8023f54c..8023f55c registers 8023e904 for 80447ecc. Its cleanup at 8023e94c deletes the frame at +22c.
 * GC 8023e9a8..8023e9ac calls 800660bc on frame +4. Xbox 1082d3..1082e7 also frees and clears pointer and count.
 * Array::alloc follows 8003c820. GC 80062160..80062164 passes a label in r5, overwritten at 8003c828.
 * The frame label at 8030b0a9 is inferred to be that argument. GC 8023eae0 reads the frame data and count.
 * The 14 + 4 format names and ten operators occupy 8030af08..8030b090 in order. Shared tables are inferred
 * from pointers at 80311588, 80314798, 80325728, 8032f908, 8033f638 (formats) and 80323264, 80325784 (operators). */
#include "match/ctx.h"

static const char *pixel_format_names[14] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
};
static const char *compressed_pixel_format_names[4] = {
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static char D_8033d540[] = "replayable_controller.cpp";
static const char *operator_names[10] = { "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/" };

extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
extern "C" void Memory_Free(void *p);
extern "C" void Debug_Printf(const char *fmt, ...);

inline void *operator new(unsigned long size) { return Memory_Alloc(size, D_8033d540, "GC_HW2_Release_Prefix.h", 0x33, 4); }
inline void *operator new[](unsigned long size) { return Memory_Alloc(size, D_8033d540, "GC_HW2_Release_Prefix.h", 0x38, 4); }

inline void operator delete[](void *p) { Memory_Free(p); }
inline void operator delete(void *p) { Memory_Free(p); }

struct U16Obj {
    u16 v;
    U16Obj(u16 x) : v(x) {}
};

struct Mtx44 {
    f32 m[4][4];
    Mtx44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
          f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

template <class T> struct Array {
    T *x0;
    u32 x4;
    Array() : x0(0), x4(0) {}
    ~Array() {
        if (x0) delete[] x0;
        x0 = 0;
        x4 = 0;
    }
    void alloc(u32 n, const char *label);
};

template <class T> void Array<T>::alloc(u32 n, const char *label) {
    x0 = new T[n];
    x4 = n;
}

struct Frame {
    u32 x0;
    Array<u8> x4;
    Frame() { x4.alloc(0xc, "replay frame"); }
};

struct ReplayController {
    u8 x0, x1;
    char p2[0x200];
    u8 x202, x203, x204;
    char p205[7];
    u8 x20c, x20d;
    char p20e[2];
    u8 *x210;
    u32 x214, x218;
    u8 *x21c;
    char p220[0xc];
    Frame *x22c;
    ReplayController();
    ~ReplayController();
};

ReplayController::ReplayController() {
    x0 = 0;
    x1 = 0;
    x203 = 0;
    x202 = 0;
    x204 = 0;
    x20c = 0;
    x20d = 0;
    x210 = 0;
    x21c = 0;
    x22c = new Frame;
    x210 = (u8 *)Memory_Alloc(0, D_8033d540, "replayable_controller.cpp", 0xc1, 0x40);
    x21c = (u8 *)Memory_Alloc(0, D_8033d540, "replayable_controller.cpp", 0xc2, 0x40);
    Debug_Printf("\nReplay system: allocating replay buffer of %d bytes and validation buffer of %d bytes\n\n", 0, 0);
}

static U16Obj sda_m6398(0x7fff);
static U16Obj sda_m6394(0x4000);
static Mtx44 D_80447e80(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
ReplayController D_80447ecc;
