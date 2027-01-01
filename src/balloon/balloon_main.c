/* cst: unmerged */
/* cflags: -O2 -fno-builtin */
/* balloon (1.02 only): SDK-style texture format demo, a balloon between drifting picture panels.
   main, balloon, cloud and shape are separate objects (each has its own rodata and float pool);
   file and symbol names of the application are not from the original. */
#include "balloon_app.h"

enum {
    CTRL_START = 0x0008,
    CTRL_SELECT = 0x0001,
    CTRL_UP = 0x0010,
    CTRL_RIGHT = 0x0020,
    CTRL_DOWN = 0x0040,
    CTRL_LEFT = 0x0080
};

#define PI 3.14159265f
#define TO_RADIANS(deg) ((deg) * PI / 180.0f)

extern unsigned int displayList[0x10000 / 4];
extern ScePspFMatrix4 matrixStack[48];
extern ScePspFVector3 viewPos;
extern ScePspFVector3 viewRot;
extern int changing;
extern int arrowPos;
extern int lastState;
extern int prevTexture;
extern int nextTexture;
extern unsigned int lastButtons;

static const char textureNames[NUM_TEXTURES][16] = {
    "PFIDX4",
    "PFIDX8",
    "PF5551",
    "PF5650",
    "PF4444",
    "PF8888",
    "PFIDX4 VRAM",
    "PFIDX8 VRAM",
    "PF5551 VRAM",
    "PF5650 VRAM",
    "PF4444 VRAM",
    "PF8888 VRAM",
    "PF5551 FAST",
    "PF5650 FAST",
    "PF4444 FAST",
    "PF8888 FAST",
};

void drawTextureName(void) {
    char arrows[8] = ">>>>";

    if (changing) {
        if (!cloudsReady()) {
            int len = 0;
            int i;

            for (i = 0; i < 12; i++) {
                if (textureNames[prevTexture][i] == 0) {
                    break;
                }
                len++;
            }
            len *= 8;
            arrows[3 - arrowPos] = ' ';
            sceGuDebugPrint(8, 0x100, 0xFFFFFF, textureNames[prevTexture]);
            sceGuDebugPrint(len + 0x10, 0x100, 0xFFFFFF, arrows);
            sceGuDebugPrint(len + 0x38, 0x100, 0xFFFFFF, textureNames[curTexture]);
            if (frameCount & 1) {
                arrowPos = (arrowPos + 1 >= 4) ? 0 : arrowPos + 1;
            }
        } else {
            changing = 0;
        }
    }
    if (!changing) {
        sceGuDebugPrint(8, 0x100, 0xFFFFFF, textureNames[curTexture]);
        arrowPos = 0;
    }
}

void drawFrame(void) {
    sceGuStart(0, displayList, sizeof(displayList));
    sceGuClear(7);
    drawTextureName();
    sceGumPushMatrix();
    sceGumLoadIdentity();
    sceGumTranslate(&viewPos);
    sceGumRotateX(TO_RADIANS(viewRot.x));
    sceGumRotateY(TO_RADIANS(viewRot.y));
    sceGumRotateZ(TO_RADIANS(viewRot.z));
    drawBalloon();
    drawClouds();
    sceGumPopMatrix();
    sceGuFinish();
    sceGuSync(0, 0);
}

void initGraphics(void) {
    ScePspFVector3 light;

    sceGuInit();
    sceGuStart(0, displayList, sizeof(displayList));
    sceGuDrawBuffer(3, (void *)0, 512);
    sceGuDispBuffer(480, 272, (void *)0x88000, 512);
    sceGuDepthBuffer((void *)0x110000, 512);
    sceGuOffset(2048 - 480 / 2, 2048 - 272 / 2);
    sceGuViewport(2048, 2048, 480, 272);
    sceGuDepthRange(50000, 10000);
    sceGuScissor(0, 0, 480, 272);
    sceGuEnable(2);
    sceGuBlendFunc(0, 2, 3, 0, 0);
    sceGuEnable(4);
    sceGuDepthFunc(7);
    sceGuEnable(1);
    sceGuFrontFace(0);
    sceGuShadeModel(1);
    sceGuEnable(8);
    light.x = -1.0f;
    light.y = 1.0f;
    light.z = 1.0f;
    sceGuLightColor(0, 2, 0xFFC0C0C0);
    sceGuLightColor(0, 4, 0xFFFFFFFF);
    sceGuLight(0, 0, 6, &light);
    sceGuEnable(11);
    sceGuEnable(10);
    sceGuAmbient(0xFF808080);
    sceGuColor(0xFFFFFFFF);
    sceGumSetMatrixStack(matrixStack, 8, 8, 32, 0);
    sceGumMatrixMode(0);
    sceGumLoadIdentity();
    sceGumPerspective(TO_RADIANS(45.0f), 480.0f / 272.0f, 1.0f, 100.0f);
    sceGumMatrixMode(2);
    sceGuClearColor(0xFFFF4040);
    sceGuClearDepth(0);
    sceGuClearStencil(0);
    sceGuFinish();
    sceGuSync(0, 0);
    sceDisplayWaitVblankStart();

    viewPos.x = 0.0f;
    viewPos.y = 0.0f;
    viewPos.z = -15.0f;
    viewRot.x = 0.0f;
    viewRot.y = 0.0f;
    viewRot.z = 0.0f;
    changing = 0;
    curTexture = 0;
    initBalloon();
    initClouds();
    sceGuDisplay(1);
}

/* returns 0 when the program has to end */
int readController(void) {
    SceCtrlData pad;
    unsigned int old = lastButtons;
    unsigned int pressed;

    sceCtrlReadBufferPositive(&pad, 1);
    pressed = pad.Buttons & (pad.Buttons ^ old);
    lastButtons = pad.Buttons;
    if (!changing) {
        if (pressed & CTRL_LEFT) {
            nextTexture = curTexture - 1;
            if (nextTexture < 0) {
                nextTexture = NUM_TEXTURES - 1;
            }
            setBalloonState(BALLOON_LEAVE);
        }
        if (pressed & CTRL_RIGHT) {
            nextTexture = curTexture + 1;
            if (nextTexture >= NUM_TEXTURES) {
                nextTexture = 0;
            }
            setBalloonState(BALLOON_LEAVE);
        }
        if (pressed & CTRL_UP) {
            if (curTexture >= 0 && curTexture < 6) {
                nextTexture = 6;
            } else if (curTexture >= 6 && curTexture < 12) {
                nextTexture = 12;
            } else if (curTexture >= 12 && curTexture < 16) {
                nextTexture = 0;
            }
            setBalloonState(BALLOON_LEAVE);
        }
        if (pressed & CTRL_DOWN) {
            if (curTexture >= 0 && curTexture < 6) {
                nextTexture = 12;
            } else if (curTexture >= 6 && curTexture < 12) {
                nextTexture = 0;
            } else if (curTexture >= 12 && curTexture < 16) {
                nextTexture = 6;
            }
            setBalloonState(BALLOON_LEAVE);
        }
    }
    return (pressed & (CTRL_START | CTRL_SELECT)) == 0;
}

void updateScene(void) {
    int state;

    updateBalloon();
    state = getBalloonState();
    if (lastState != BALLOON_LEAVE && state == BALLOON_LEAVE) {
        changing = 1;
        prevTexture = curTexture;
        curTexture = nextTexture;
    }
    lastState = state;
    updateClouds();
    frameCount++;
}

int main(int argc, char *argv[]) {
    sceCtrlSetSamplingCycle(0);
    initGraphics();
    while (readController()) {
        drawFrame();
        sceDisplayWaitVblankStart();
        sceGuSwapBuffers();
        updateScene();
    }
    sceGuTerm();
    return 0;
}
