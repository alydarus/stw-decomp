/* Clouds_LoadModel @ 800ee194  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Called once the assets are loaded (80124ff0). on and angle as in 800ee1ec, which turns and draws the model. */
#include "match/ctx.h"

typedef struct Asset { int value, list; } Asset;
typedef struct Assets { char p0[0x20]; Asset *assets; } Assets;
extern Assets D_80359CE0;
typedef struct Clouds {
    Asset asset;
    char p8[0x54 - 8];
    s8 on;
    f32 angle;
} Clouds;

void Clouds_LoadModel(Clouds *spin) {
    Asset *asset = D_80359CE0.assets;
    if (asset != 0) {
        spin->asset.value = asset->value;
        spin->asset.list = asset->list;
        spin->on = 1;
        spin->angle = 0.0f;
        return;
    }
    spin->on = 0;
}
