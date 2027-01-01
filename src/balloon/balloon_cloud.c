/* cst: unmerged */
/* cflags: -O2 -fno-builtin */
#include "balloon_app.h"

/* the 256x128 image in every pixel format (swizzled: "FAST") */
extern unsigned short clut16[16];
extern unsigned char imageIdx4[0x4000];
extern unsigned short clut256[256];
extern unsigned char imageIdx8[0x8000];
extern unsigned short image5551[0x8000];
extern unsigned short image5650[0x8000];
extern unsigned short image4444[0x8000];
extern unsigned int image8888[0x8000];
extern unsigned short image5551Fast[0x8000];
extern unsigned short image5650Fast[0x8000];
extern unsigned short image4444Fast[0x8000];
extern unsigned int image8888Fast[0x8000];

typedef struct {
    float u, v;
    float nx, ny, nz;
    float x, y, z;
} CloudVertex;

extern CloudVertex cloudVertices[4];

extern Cloud clouds[NUM_CLOUDS];
extern int cloudOrder[NUM_CLOUDS];
extern unsigned char *vramImages[6];

void setTexture(int texture) {
    switch (texture) {
    case 0:
        sceGuClutMode(1, 0, 0xFF, 0);
        sceGuClutLoad(1, clut16);
        sceGuTexMode(4, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, imageIdx4);
        break;
    case 1:
        sceGuClutMode(1, 0, 0xFF, 0);
        sceGuClutLoad(16, clut256);
        sceGuTexMode(5, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, imageIdx8);
        break;
    case 2:
        sceGuTexMode(1, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, image5551);
        break;
    case 3:
        sceGuTexMode(0, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, image5650);
        break;
    case 4:
        sceGuTexMode(2, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, image4444);
        break;
    case 5:
        sceGuTexMode(3, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, image8888);
        break;
    case 6:
        sceGuClutMode(1, 0, 0xFF, 0);
        sceGuClutLoad(1, vramImages[0]);
        sceGuTexMode(4, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, vramImages[0] + 0x20);
        break;
    case 7:
        sceGuClutMode(1, 0, 0xFF, 0);
        sceGuClutLoad(16, vramImages[1]);
        sceGuTexMode(5, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, vramImages[1] + 0x200);
        break;
    case 8:
        sceGuTexMode(1, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, vramImages[2]);
        break;
    case 9:
        sceGuTexMode(0, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, vramImages[3]);
        break;
    case 10:
        sceGuTexMode(2, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, vramImages[4]);
        break;
    case 11:
        sceGuTexMode(3, 0, 0, 0);
        sceGuTexImage(0, 256, 128, 256, vramImages[5]);
        break;
    case 12:
        sceGuTexMode(1, 0, 0, 1);
        sceGuTexImage(0, 256, 128, 256, image5551Fast);
        break;
    case 13:
        sceGuTexMode(0, 0, 0, 1);
        sceGuTexImage(0, 256, 128, 256, image5650Fast);
        break;
    case 14:
        sceGuTexMode(2, 0, 0, 1);
        sceGuTexImage(0, 256, 128, 256, image4444Fast);
        break;
    case 15:
        sceGuTexMode(3, 0, 0, 1);
        sceGuTexImage(0, 256, 128, 256, image8888Fast);
        break;
    }
}

/* copies the images behind the frame and depth buffers */
void loadVramImages(void) {
    unsigned char *p = sceGeEdramGetAddr();
    unsigned int size;

    p += 0x154000;
    vramImages[0] = p;
    size = 0x20;
    memcpy(p, clut16, size);
    p += size;
    size = 0x4000;
    memcpy(p, imageIdx4, size);
    p += size;
    vramImages[1] = p;
    size = 0x200;
    memcpy(p, clut256, size);
    p += size;
    size = 0x8000;
    memcpy(p, imageIdx8, size);
    p += size;
    vramImages[2] = p;
    size = 0x10000;
    memcpy(p, image5551, size);
    p += size;
    vramImages[3] = p;
    size = 0x10000;
    memcpy(p, image5650, size);
    p += size;
    vramImages[4] = p;
    size = 0x10000;
    memcpy(p, image4444, size);
    p += size;
    vramImages[5] = p;
    size = 0x20000;
    memcpy(p, image8888, size);
}

void initCloud(int i) {
    Cloud *cloud = &clouds[i];

    cloud->texture = curTexture;
    cloud->pos.x = RANDOM_SIGNED(10, 0.1f, 14.0f);
    cloud->pos.y = RANDOM_SIGNED(200, 0.01f, 0.0f);
    cloud->pos.z = (rand() % 10 < 6) ? (float)(rand() % 80) * 0.1f + 3.0f : -1.0f;
    if (cloud->pos.z > 0.0f) {
        if (cloud->pos.x < 0.0f) {
            cloud->pos.x += 2.0f;
        } else {
            cloud->pos.x -= 2.0f;
        }
    }
    cloud->dir = (cloud->pos.x < 0.0f) ? 1.0f : -1.0f;
    cloud->speed = ((float)(rand() % 50) * 0.001f + 0.015f) * cloud->dir;
}

void initClouds(void) {
    int i;

    for (i = 0; i < NUM_CLOUDS; i++) {
        initCloud(i);
    }
    loadVramImages();
}

/* all clouds show the current texture */
int cloudsReady(void) {
    int i;
    int texture = clouds[0].texture;

    if (texture != curTexture) {
        return 0;
    }
    for (i = 1; i < NUM_CLOUDS; i++) {
        if (clouds[i].texture != texture) {
            return 0;
        }
    }
    return 1;
}

void sortClouds(void) {
    int i;
    int j;
    int tmp;

    for (i = 0; i < NUM_CLOUDS; i++) {
        cloudOrder[i] = i;
    }
    for (i = 0; i < NUM_CLOUDS - 1; i++) {
        for (j = i + 1; j < NUM_CLOUDS; j++) {
            if (clouds[cloudOrder[i]].pos.z > clouds[cloudOrder[j]].pos.z) {
                tmp = cloudOrder[j];
                cloudOrder[j] = cloudOrder[i];
                cloudOrder[i] = tmp;
            }
        }
    }
}

void drawClouds(void) {
    int i;
    Cloud *cloud;

    sceGuEnable(9);
    sceGuTexFunc(0, 1);
    sceGuTexMapMode(0, 0, 0);
    sceGuTexWrap(0, 0);
    sceGuTexFilter(1, 1);
    sortClouds();
    for (i = 0; i < NUM_CLOUDS; i++) {
        cloud = &clouds[cloudOrder[i]];
        sceGumPushMatrix();
        sceGumTranslate(&cloud->pos);
        setTexture(cloud->texture);
        sceGuColor(0xFFFFFFFF);
        sceGumDrawArray(4, 0x1E3, 4, NULL, cloudVertices);
        sceGumPopMatrix();
    }
}

void updateClouds(void) {
    int i;

    for (i = 0; i < NUM_CLOUDS; i++) {
        Cloud *cloud = &clouds[i];

        if (cloud->texture == curTexture) {
            cloud->pos.x += cloud->speed;
        } else {
            cloud->pos.x += cloud->dir * 0.15f;
        }
        if (cloud->dir < 0.0f) {
            if (cloud->pos.x < -14.0f) {
                initCloud(i);
            }
        } else {
            if (cloud->pos.x > 14.0f) {
                initCloud(i);
            }
        }
    }
}
