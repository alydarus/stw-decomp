#ifndef _DOLPHIN_GX_H_
#define _DOLPHIN_GX_H_

#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXTransform.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXTev.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXPixel.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXManage.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXFifo.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXCull.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXGeometry.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXVert.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXTexture.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXTev.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXLighting.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXDispList.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXCommandList.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXBump.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXFrameBuffer.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXGet.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXDraw.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXPerf.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXCpu2Efb.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXVerify.h"

// unsorted GX externs

#ifdef __cplusplus
extern "C" {
#endif

// GXMisc
void (*GXSetDrawSyncCallback(void (*cb)(u16)))(u16);
void GXSetDrawSync(u16 token);

#ifdef __cplusplus
}
#endif

#endif
