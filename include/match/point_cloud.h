/* point_cloud.h - a set of points with a number each, moved to its centre by 80192058: 0x10 bytes. */
#ifndef MATCH_POINT_CLOUD_H
#define MATCH_POINT_CLOUD_H

#include "include/shared/types.h"

typedef struct PointCloud {
    u16 count;
    char p2[2];
    V3 *points;
    u16 *indices;
    u8 centred;             /* set by 80192058 once the centre is taken off the points */
} PointCloud;

#endif
