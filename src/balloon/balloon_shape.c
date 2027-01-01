/* cst: unmerged */
/* cflags: -O2 -fno-builtin */
#include "balloon_app.h"

/* Bezier patches: a sphere and a cylinder */

void drawSphere(ScePspFVector3 *work, float scale) {
    ScePspFVector3 scaling;
    ScePspFVector3 points[28] = {
        { 0.0f, 1.0f, 0.0f },
        { 1.333333f, 1.0f, 0.0f },
        { 1.333333f, -1.0f, 0.0f },
        { 0.0f, -1.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { 1.333333f, 1.0f, -1.777777f },
        { 1.333333f, -1.0f, -1.777777f },
        { 0.0f, -1.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { -1.333333f, 1.0f, -1.777777f },
        { -1.333333f, -1.0f, -1.777777f },
        { 0.0f, -1.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { -1.333333f, 1.0f, 0.0f },
        { -1.333333f, -1.0f, 0.0f },
        { 0.0f, -1.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { -1.333333f, 1.0f, 1.777777f },
        { -1.333333f, -1.0f, 1.777777f },
        { 0.0f, -1.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { 1.333333f, 1.0f, 1.777777f },
        { 1.333333f, -1.0f, 1.777777f },
        { 0.0f, -1.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f },
        { 1.333333f, 1.0f, 0.0f },
        { 1.333333f, -1.0f, 0.0f },
        { 0.0f, -1.0f, 0.0f },
    };
    int i;

    for (i = 0; i < 28; i++) {
        work[i].x = points[i].x;
        work[i].y = points[i].y;
        work[i].z = points[i].z;
    }
    sceKernelDcacheWritebackAll();
    sceGumPushMatrix();
    scaling.x = scaling.y = scaling.z = scale;
    sceGumScale(&scaling);
    sceGumDrawBezier(0x180, 4, 7, NULL, work);
    sceGumPopMatrix();
}

void drawCylinder(ScePspFVector3 *work, float scale) {
    ScePspFVector3 scaling;
    ScePspFVector3 points[28] = {
        { 1.0f, 3.0f, 0.0f },
        { 1.003333f, 3.0f, 1.3f },
        { -1.003333f, 3.0f, 1.3f },
        { -1.0f, 3.0f, 0.0f },
        { -1.003333f, 3.0f, -1.3f },
        { 1.003333f, 3.0f, -1.3f },
        { 1.0f, 3.0f, 0.0f },
        { 1.0f, 1.0f, 0.0f },
        { 1.003333f, 1.0f, 1.3f },
        { -1.003333f, 1.0f, 1.3f },
        { -1.0f, 1.0f, 0.0f },
        { -1.003333f, 1.0f, -1.3f },
        { 1.003333f, 1.0f, -1.3f },
        { 1.0f, 1.0f, 0.0f },
        { 1.0f, -1.0f, 0.0f },
        { 1.003333f, -1.0f, 1.3f },
        { -1.003333f, -1.0f, 1.3f },
        { -1.0f, -1.0f, 0.0f },
        { -1.003333f, -1.0f, -1.3f },
        { 1.003333f, -1.0f, -1.3f },
        { 1.0f, -1.0f, 0.0f },
        { 1.0f, -3.0f, 0.0f },
        { 1.003333f, -3.0f, 1.3f },
        { -1.003333f, -3.0f, 1.3f },
        { -1.0f, -3.0f, 0.0f },
        { -1.003333f, -3.0f, -1.3f },
        { 1.003333f, -3.0f, -1.3f },
        { 1.0f, -3.0f, 0.0f },
    };
    int i;

    for (i = 0; i < 28; i++) {
        work[i].x = points[i].x;
        work[i].y = points[i].y;
        work[i].z = points[i].z;
    }
    sceKernelDcacheWritebackAll();
    sceGumPushMatrix();
    scaling.x = scaling.y = scaling.z = scale;
    sceGumScale(&scaling);
    sceGumDrawBezier(0x180, 7, 4, NULL, work);
    sceGumPopMatrix();
}
