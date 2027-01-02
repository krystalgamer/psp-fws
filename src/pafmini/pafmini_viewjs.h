/* the script part of a paf::View (the private layout behind the class in paf.h): the script context,
   the prototype objects of the script classes and the property names they look up. The names are the
   strings registered by View_9350::Method in pafmini.c; the widget prototypes are named after their handlers. */
struct PafViewJs {
    u8 unk0[0x50 + PAF_P4_150];
    s32 resource;                   /* 0x50 (1.00), 0x54 (1.50+) */
    u8 unk54[0xE8 - 0x54];
    PSJSContext ctx;                /* 0xE8 (1.00), 0xEC (1.50+) */
    PSJSValue timer;                /* the global "timer" */
    void *exec;                     /* 0xF0 (1.00): a PSJSExec handle */
    s32 widgetCount;                /* widgets of the open pages */
    PSJSValue widgetProto;
    PSJSValue sceneProto;
    PSJSValue planeProto;
    PSJSValue buttonProto;
    PSJSValue resourceProto;
    PSJSValue textureTableProto;
    PSJSValue textureProto;
    PSJSValue pageTableProto;
    PSJSValue pageProto;
    PSJSValue animTableProto;
    PSJSValue animProto;
    PSJSValue soundTableProto;
    PSJSValue soundProto;
    PSJSValue timerEventProto;
    PSJSValue timerProto;
    psjsname nameVisible;
    psjsname nameParent;
    psjsname nameChildren;
    psjsname nameOnInit;
    psjsname nameOnCancel;
    psjsname nameTexture;
    psjsname nameOnPush;
    psjsname nameOnFocusIn;
    psjsname nameOnFocusOut;
    psjsname nameOnFocusLeft;
    psjsname nameOnFocusRight;
    psjsname nameOnFocusUp;
    psjsname nameOnFocusDown;
    psjsname nameOnActivate;
    psjsname nameStringtable;
    psjsname nameTexturetable;
    psjsname namePagetable;
    psjsname nameAnimtable;
    psjsname nameSoundtable;
    psjsname nameName;
    psjsname nameRoot;
};
