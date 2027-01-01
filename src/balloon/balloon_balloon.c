/* cst: unmerged */
/* cflags: -O2 -fno-builtin */
#include "balloon_app.h"

extern Balloon balloon;
extern ScePspFVector3 sphereWork[28];
extern ScePspFVector3 basketWork[28];

#define NEXT_POINT(i) ((i) == 0 ? 1 : ((i) == 1 ? 2 : 0))
#define PREV_POINT(i) ((i) == 0 ? 2 : ((i) == 1 ? 0 : 1))

void initBalloon(void) {
    int i;

    balloon.state = BALLOON_RISE;
    balloon.pos.x = 0.0f;
    balloon.pos.y = -8.0f;
    balloon.pos.z = 0.0f;
    balloon.cur = 2;
    balloon.t = 0.0f;
    for (i = 0; i < 3; i++) {
        balloon.path[i].x = RANDOM_SIGNED(200, 0.02f, 0.0f);
        balloon.path[i].y = RANDOM_SIGNED(200, 0.01f, 0.0f);
        balloon.path[i].z = RANDOM_SIGNED(20, 0.01f, 0.0f);
    }
}

void drawBalloon(void) {
    ScePspFVector3 v;

    sceGuDisable(9);
    sceGumPushMatrix();
    sceGumTranslate(&balloon.pos);

    sceGumPushMatrix();
    v.x = 1.2f;
    v.y = 1.4f;
    v.z = 1.2f;
    sceGumScale(&v);
    sceGuSpecular(10.0f);
    sceGuColor(0xFF2020E0);
    drawSphere(sphereWork, 1.0f);
    sceGumPopMatrix();

    sceGumPushMatrix();
    v.x = 0.0f;
    v.y = -2.0f;
    v.z = 0.0f;
    sceGumTranslate(&v);
    v.x = 0.05f;
    v.y = 0.25f;
    v.z = 0.05f;
    sceGumScale(&v);
    sceGuSpecular(50.0f);
    sceGuColor(0xFFFFFFFF);
    drawCylinder(basketWork, 1.0f);
    sceGumPopMatrix();

    sceGumPopMatrix();
}

/* point at t of the curve between the middles of a-b and b-c */
float curvePoint(float t, float a, float b, float c) {
    float p = (b + a) * 0.5f;
    float q = (c + b) * 0.5f;
    float m = (p + q + b) / 3.0f * 4.0f;

    return (q * 2.0f + p * 2.0f - m) * t * t + (m - q - p * 3.0f) * t + p;
}

void moveBalloon(int axes) {
    float p[3];
    int cur = balloon.cur;

    if (axes & 1) {
        p[0] = balloon.path[cur].x;
        p[1] = balloon.path[NEXT_POINT(cur)].x;
        p[2] = balloon.path[PREV_POINT(cur)].x;
        balloon.pos.x = curvePoint(balloon.t, p[0], p[1], p[2]);
    }
    if (axes & 2) {
        p[0] = balloon.path[cur].y;
        p[1] = balloon.path[NEXT_POINT(cur)].y;
        p[2] = balloon.path[PREV_POINT(cur)].y;
        balloon.pos.y = curvePoint(balloon.t, p[0], p[1], p[2]);
    }
    if (axes & 4) {
        p[0] = balloon.path[cur].z;
        p[1] = balloon.path[NEXT_POINT(cur)].z;
        p[2] = balloon.path[PREV_POINT(cur)].z;
        balloon.pos.z = curvePoint(balloon.t, p[0], p[1], p[2]);
    }
    balloon.t += 0.02f;
    if (balloon.t >= 1.0f) {
        balloon.t = 0.0f;
        balloon.path[balloon.cur].x = RANDOM_SIGNED(200, 0.02f, 0.0f);
        balloon.path[balloon.cur].y = RANDOM_SIGNED(200, 0.01f, 0.0f);
        balloon.path[balloon.cur].z = RANDOM_SIGNED(20, 0.01f, 0.0f);
        balloon.cur = (balloon.cur + 1 >= 3) ? 0 : balloon.cur + 1;
    }
}

int updateBalloon(void) {
    int i;

    switch (balloon.state) {
    case BALLOON_RISE:
        moveBalloon(5);
        balloon.pos.y += 0.05f;
        if (balloon.pos.y >= 0.0f) {
            for (i = 0; i < 3; i++) {
                balloon.path[i].y = 0.0f;
            }
            balloon.state = BALLOON_FLOAT;
        }
        break;
    case BALLOON_FLOAT:
        moveBalloon(7);
        break;
    case BALLOON_LEAVE:
        moveBalloon(5);
        balloon.pos.y += 0.1f;
        if (balloon.pos.y >= 10.0f) {
            initBalloon();
            balloon.state = BALLOON_RISE;
        }
        break;
    }
    return 0;
}

void setBalloonState(int state) {
    balloon.state = state;
}

int getBalloonState(void) {
    return balloon.state;
}
