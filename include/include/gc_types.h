/* Hand-written base types shared by the reconstructed sources.  Ghidra-parsable (plain C). */
typedef unsigned char uchar; typedef unsigned short ushort; typedef unsigned int uint;
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Vec4 { float x, y, z, w; } Vec4;
#ifndef SHARED_TYPES_H    /* old layouts; a source that includes include/shared/ (first) has the real ones */
typedef struct AnimPlayer { uchar data[0xa8]; } AnimPlayer;   /* embedded in Character at +0xe0, ctor ActorAnimView_Init, start MatrixBlock_StartClip, stop ActorAnimView_CaptureBlendPose */
typedef struct Character Character;
/* Activity: polymorphic in-place state object.  Character+0x24c holds one at a time (0x80 bytes of storage);
   starting a new activity = vtbl[2](this,1) [destroy] then placement-construct the new class (FUN_80010508 etc.). */
typedef struct Activity { ushort flags; ushort pad2; Character *owner; int id; void *vtbl; uchar data[0x70]; } Activity;
#endif
