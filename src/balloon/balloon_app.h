/* balloon sample: shared state of the application objects */
#ifndef BALLOON_APP_H
#define BALLOON_APP_H

#include "balloon_sdk.h"

#define NUM_TEXTURES 16
#define NUM_CLOUDS 10

enum { BALLOON_RISE, BALLOON_FLOAT, BALLOON_LEAVE };

typedef struct {
    int state;
    ScePspFVector3 pos;
    ScePspFVector3 path[3]; /* control points of the current curve */
    int cur;                /* first control point */
    float t;
} Balloon;

/* textured panel drifting past the balloon */
typedef struct {
    int texture;
    ScePspFVector3 pos;
    float dir;
    float speed;
} Cloud;

/* balloon_main.c */
extern int curTexture;
extern int frameCount;

/* balloon_balloon.c */
void initBalloon(void);
void drawBalloon(void);
int updateBalloon(void);
void setBalloonState(int state);
int getBalloonState(void);

/* balloon_cloud.c */
void initClouds(void);
int cloudsReady(void);
void drawClouds(void);
void updateClouds(void);

/* balloon_shape.c */
void drawSphere(ScePspFVector3 *work, float scale);
void drawCylinder(ScePspFVector3 *work, float scale);

/* random value with a random sign */
#define RANDOM_SIGNED(range, scale, offset) ({ \
    float f = (float)(rand() % (range)) * (scale) + (offset); \
    (rand() & 1) ? -f : f; \
})

#endif
