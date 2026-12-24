/* CreateParticleSystem__FP19ParticleSystemParts @ 8009a848 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009a848; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Makes one particle system of the EMITTER and PARTICLE blocks of a file; called at the end of 8009cc7c, which has read them. */
#include "match/ctx.h"

struct Emitter;
struct Particle;
struct ParticleSystem {
    char p0[0x15c];
    ParticleSystem(const Emitter &e, const Particle &p);    /* 0x8009ed04 */
};
struct ParticleSystemParts {    /* made by 8009cc7c */
    s32 x0;    /* number in the first line of the file */
    Emitter *emitter;
    Particle *particle;
};
extern "C" char D_8031baa8[];    /* "particle_system_parser.cpp" */
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f48f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
inline void *operator new(unsigned long size) { return Memory_Alloc(size, D_8031baa8, "GC_HW2_Release_Prefix.h", 51, 4); }
ParticleSystem *CreateParticleSystem(ParticleSystemParts *parts) { return new ParticleSystem(*parts->emitter, *parts->particle); }
