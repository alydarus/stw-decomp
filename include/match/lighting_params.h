/* lighting_params.h - LightingParams, the lights and fog of a level, as the debug menu names them (800e9d48, 802050f0). The colours stand
 * unaligned after two triples of bytes, hence the packing. */
#ifndef MATCH_LIGHTING_PARAMS_H
#define MATCH_LIGHTING_PARAMS_H

#include "include/shared/types.h"

#pragma pack(1)
typedef struct LightColours {
    u16 sun_rg;
    u8 sun_b;
    u16 ambient_rg;                 /* 0x23 */
    u8 ambient_b;
    u32 shadow;                     /* 0x26 */
} LightColours;
#pragma pack()

typedef struct LightingParams {
    V4 sun_pos;
    V4 sun_target;                  /* 0x10 */
    LightColours colours;           /* 0x20 */
    u32 fog;                        /* 0x2c */
    u32 fog_colour;                 /* 0x30 */
} LightingParams;                   /* 0x34 bytes */

#endif
