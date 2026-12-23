/* __ct__14ParticleSystemFRC7EmitterRC8Particle @ 8009ed04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFRC1ARC1B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The unit is "particle_system_parser.cpp" (0x8031baa8). A particle system is a copy of the EMITTER and PARTICLE blocks that 8009cc7c has read (0x78 + 0xe4 bytes, the size that
   8009a848 allocates). */
#include "match/ctx.h"

struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
};
/* the EMITTER block of an effect file; the names are its keywords (8009d200) */
struct Emitter {
    f32 min_start_rel_rate, max_start_rel_rate, min_end_rel_rate, max_end_rel_rate;
    Vec4 min_start_spawn_disp, max_start_spawn_disp, min_end_spawn_disp, max_end_spawn_disp;
    u8 has_view_info;
    u8 view_a, view_b;
    f32 view_x54;
    s32 view_x58;
    f32 view_x5c;
    u8 using_worldwind : 1;
    u8 start_mid_flow : 1;
    Vec4 local_wind;
    s32 emissions;    /* 0 sequencial, 1 random, 2 synchronised */
    Emitter();
};
/* the PARTICLE block of an effect file; the names are its keywords (8009d79c) */
struct Lifetime { f32 min, max; };
struct Rotation {
    u8 min_start, max_start;
    f32 min_start_speed, max_start_speed, min_end_speed, max_end_speed;
    f32 begin, finish;
    u8 both_signs;
};
struct Density { f32 min_start, max_start, min_end, max_end, begin, finish; };
struct Rgb {
    u8 min_start[3], max_start[3], min_end[3], max_end[3];
    f32 begin, finish;
};
struct Alpha {
    u8 min_start, max_start, min_end, max_end;
    f32 begin, finish;
    f32 fadein_time;
};
struct Size {
    s16 min_start, max_start, min_end, max_end;
    f32 begin, finish;
    s32 justification;
};
struct AirResist {
    u8 min_start, max_start, min_end, max_end;
    f32 begin, finish;
};
/* a group like the others: the copy at 8009efb0 moves it as a word, where a plain float member goes through an FPR */
struct Turbulence { f32 x0; };
struct Particle {
    s32 x0;
    s16 samples;
    u16 texture;    /* index in the parser's entry array */
    f32 anim_x8;    /* the three numbers of animnormal, animrandom and animpingpong */
    s32 anim_xc, anim_x10;
    s32 anim_mode;    /* 1 animnormal, 2 animrandom, 3 animpingpong */
    s32 min_frame, max_frame;
    s32 flip_horizontal, flip_vertical;    /* 1 always, 2 random */
    Lifetime lifetime;
    Rotation rotation;
    Vec4 min_velocity, max_velocity;
    Density density;
    Rgb rgb;
    Alpha alpha;
    Size x_size, y_size;
    AirResist air_resist;
    Turbulence turbulence;
    Particle();
};
struct ParticleSystem {
    Emitter emitter;
    Particle particle;
    ParticleSystem(const Emitter &e, const Particle &p);
};
ParticleSystem::ParticleSystem(const Emitter &e, const Particle &p) : emitter(e), particle(p) {}
