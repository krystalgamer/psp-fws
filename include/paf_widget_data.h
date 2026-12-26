#ifndef PAF_WIDGET_DATA_H
#define PAF_WIDGET_DATA_H

/* The data of a widget node of a resource page, as PAF_Resource_DOMGetNodeData() returns it: little endian and
   not aligned. paf and pafmini build the widgets of a page from it. Layouts checked for 1.00; names guessed. */

#define PAF_PACKED __attribute__((packed))

enum PafNodeType {
    PAF_NODE_PAGE = 0x801,
    PAF_NODE_PLANE,             /* 0x802 */
    PAF_NODE_BUTTON,
    PAF_NODE_XMBAR,
    PAF_NODE_XMLIST_COUNT,      /* 0x805: one list of an XMBar */
    PAF_NODE_XMLIST,
    PAF_NODE_PROGRESS,
    PAF_NODE_SCROLL,            /* 0x808 */
    PAF_NODE_MENU_LIST,
    PAF_NODE_MENU_ITEM,
    PAF_NODE_TEXT = 0x80D,
    PAF_NODE_MODEL,
    PAF_NODE_SPIN,
    PAF_NODE_SPIN_ITEM,         /* 0x810 */
    PAF_NODE_NUM_SPIN,
    PAF_NODE_WIDGET,
    PAF_NODE_LIST,
    PAF_NODE_LIST_ITEM,
    PAF_NODE_IPADDR,
    PAF_NODE_CLOCK,
    PAF_NODE_ITEM_LIST,         /* 0x817 */
    PAF_NODE_ITEM_LIST_ITEM,
    PAF_NODE_XMITEM,
    PAF_NODE_ICON_BUTTON        /* 0x81A */
};

/* a reference to another part of the resource, or to an event handler (4xx) */
struct PafRef {
    u16 type;
    u16 unk2;
    s32 offset;                 /* -1: none */
} PAF_PACKED;

struct PafWidgetData {
    float pos[3];
    float color[4];
    float size[3];
    float scale[3];
    s16 style;
    u8 unk36[2];
    PafRef onInit;              /* 0x38 */
} PAF_PACKED;

struct PafPlaneData : public PafWidgetData {
    PafRef tex;                 /* 0x40 */
    u16 blend;                  /* 0x48 */
    u16 shadow;                 /* 0x4A */
} PAF_PACKED;

struct PafButtonData : public PafWidgetData {
    PafRef tex;                 /* 0x40 */
    PafRef shadowTex;           /* 0x48 */
    PafRef focusTex;            /* 0x50 */
    PafRef text;                /* 0x58 */
    PafRef onPush;              /* 0x60 */
    PafRef onFocusIn;
    PafRef onFocusOut;          /* 0x70 */
    PafRef onFocusLeft;
    PafRef onFocusRight;        /* 0x80 */
    PafRef onFocusUp;
    PafRef onFocusDown;         /* 0x90 */
    PafRef onContextMenu;
    s32 blend;                  /* 0xA0 */
} PAF_PACKED;

struct PafXmBarData : public PafWidgetData {
    s32 listNum;                /* 0x40 */
    PafRef onPush;              /* 0x44 */
    PafRef onContextMenu;
    PafRef onCursorMove;        /* 0x54 */
    PafRef onScrollIn;
    PafRef onScrollOut;         /* 0x64 */
} PAF_PACKED;

struct PafXmBarListData {
    s32 itemNum;
    PafRef tex;                 /* 0x04 */
    PafRef focusTex;            /* 0x0C */
} PAF_PACKED;

struct PafXmListData : public PafWidgetData {
    s32 itemNum;                /* 0x40 */
    PafRef onCursorMove;        /* 0x44 */
    PafRef onScrollIn;
    PafRef onScrollOut;         /* 0x54 */
    PafRef onPush;
    PafRef onContextMenu;            /* 0x64 */
    PafRef onFocusLeft;
    PafRef onFocusRight;        /* 0x74 */
} PAF_PACKED;

struct PafProgressData : public PafWidgetData {
    float maxValue;             /* 0x40 */
    float value;
    PafRef tex1;                /* 0x48 */
    PafRef tex3;
    PafRef tex2;                /* 0x58 */
} PAF_PACKED;

struct PafScrollData : public PafWidgetData {
    float maxValue;             /* 0x40 */
    float visibleAmount;
    float value;
    PafRef tex1;                /* 0x4C */
    PafRef tex3;
    PafRef tex4;                /* 0x5C */
    PafRef tex2;
    PafRef tex5;                /* 0x6C */
} PAF_PACKED;

struct PafMenuListData : public PafWidgetData {
    s32 unk40;
    s32 unk44;
    s32 selectable;             /* 0x48 */
    s32 selected;
    float animTime;             /* 0x50 */
    PafRef focusTex;            /* 0x54 */
    PafRef onPush;
    PafRef onCursorMove;        /* 0x64 */
    PafRef onFocusIn;
    PafRef onFocusOut;          /* 0x74 */
    PafRef onFocusLeft;
    PafRef onFocusRight;        /* 0x84 */
    PafRef onFocusUp;
    PafRef onFocusDown;         /* 0x94 */
    PafRef onScrollIn;
    PafRef onScrollOut;         /* 0xA4 */
} PAF_PACKED;

struct PafTextData : public PafWidgetData {
    PafRef text;                /* 0x40 */
    u8 unk48[8];
    s8 align;                   /* 0x50 */
    u8 multiline;
    u8 vAlign;
    u8 unk53;
    u8 unk54;
    u8 unk55[3];
    float fontSize;             /* 0x58 */
    float topColor[3];          /* 0x5C */
    float bottomColor[3];       /* 0x68 */
    float unk74;
    float unk78;
    float unk7C;
    float unk80;
    float unk84;
    float shadowOffset[3];      /* 0x88 */
    float shadowColor[4];       /* 0x94 */
    u8 unkA4[0x1C];
    s32 blend;                  /* 0xC0 */
} PAF_PACKED;

struct PafModelData : public PafWidgetData {
    PafRef model;               /* 0x40 */
} PAF_PACKED;

struct PafSpinData : public PafWidgetData {
    s32 selected;               /* 0x40 */
    u8 loop;                    /* 0x44 */
    u8 unk45[3];
    PafRef upTex;               /* 0x48 */
    PafRef downTex;
    PafRef onDecide;            /* 0x58 */
    PafRef onCancel;
    PafRef onRollIn;            /* 0x68 */
    PafRef onRollOut;
    PafRef onFocusIn;           /* 0x78 */
    PafRef onFocusOut;
    PafRef onFocusLeft;         /* 0x88 */
    PafRef onFocusRight;
} PAF_PACKED;

struct PafNumSpinData : public PafWidgetData {
    s32 minValue;               /* 0x40 */
    s32 maxValue;
    s32 digits;                 /* 0x48 */
    s32 selected;
    u8 loop;                    /* 0x50 */
    u8 zeroFill;
    u8 unk52[2];
    float digitWidth;           /* 0x54 */
    PafRef upTex;               /* 0x58 */
    PafRef downTex;
    PafRef onDecide;            /* 0x68 */
    PafRef onCancel;
    PafRef onRollIn;            /* 0x78 */
    PafRef onRollOut;
    PafRef onFocusIn;           /* 0x88 */
    PafRef onFocusOut;
    PafRef onFocusLeft;         /* 0x98 */
    PafRef onFocusRight;
} PAF_PACKED;

struct PafListData : public PafWidgetData {
    s32 unk40;
    s32 unk44;
    float animTime;             /* 0x48 */
    PafRef onFocusIn;           /* 0x4C */
    PafRef onFocusOut;
    PafRef onFocusLeft;         /* 0x5C */
    PafRef onFocusRight;
    PafRef onFocusUp;           /* 0x6C */
    PafRef onFocusDown;
    PafRef onScrollIn;          /* 0x7C */
    PafRef onScrollOut;
} PAF_PACKED;

struct PafIPAddrData : public PafWidgetData {
    u8 addr[0x10];              /* 0x40 */
    PafRef focusTex;            /* 0x50 */
    PafRef upTex;
    PafRef onDecide;            /* 0x60 */
    PafRef onCancel;
    PafRef onFocusIn;           /* 0x70 */
    PafRef onFocusOut;
    PafRef onFocusLeft;         /* 0x80 */
    PafRef onFocusRight;
    PafRef onFocusUp;           /* 0x90 */
    PafRef onFocusDown;
    PafRef onDigitSwitch;       /* 0xA0 */
} PAF_PACKED;

struct PafClockData : public PafWidgetData {
    u8 focusable;               /* 0x40 */
    u8 unk41[3];
    float interval;             /* 0x44 */
    PafRef dateSeparator;       /* 0x48 */
    PafRef timeSeparator;
    PafRef unk58;
    PafRef upTex;               /* 0x60 */
    PafRef onDecide;
    PafRef onCancel;       /* 0x70 */
    PafRef onFocusIn;
    PafRef onFocusOut;          /* 0x80 */
    PafRef onFocusLeft;
    PafRef onFocusRight;        /* 0x90 */
    PafRef onFocusUp;
    PafRef onFocusDown;         /* 0xA0 */
    PafRef onTick;
} PAF_PACKED;

struct PafItemListData : public PafWidgetData {
    float animTime;             /* 0x40 */
    PafRef onFocusIn;           /* 0x44 */
    PafRef onFocusOut;
    PafRef onFocusLeft;         /* 0x54 */
    PafRef onFocusRight;
} PAF_PACKED;

/* an entry of an item list: a texture or a text on each side */
struct PafListItemData {
    PafRef left;
    PafRef right;
} PAF_PACKED;

/* an XMItem node has the same first part: its three textures are at 0x40, 0x48 and 0x50 */
struct PafIconButtonData : public PafWidgetData {
    PafRef tex;                 /* 0x40 */
    PafRef onPush;
    PafRef onFocusIn;           /* 0x50 */
    PafRef onFocusOut;
    PafRef onFocusLeft;         /* 0x60 */
    PafRef onFocusRight;
    PafRef onFocusUp;           /* 0x70 */
    PafRef onFocusDown;
    s32 blend;                  /* 0x80 */
} PAF_PACKED;

/* a UTF-16 string: refers to text of its own or to an empty string */
struct PafWStr {
    const wchar_t *data;
    u32 len;
    u8 unk8[0x18];
    static const wchar_t empty[];
    PafWStr(const wchar_t *s) : data(empty), len(0) { Assign(s); }
    ~PafWStr() { Release(); }
    PafWStr &Assign(const wchar_t *s);
    void Release();
};

/* the part of paf::View that builds the widgets of a page (1.00); method names guessed */
struct View100_Ops : public paf::View {
    void CreateWidget(s32 node, paf::PhWidget *parent);
    void SetWidgetData(s32 node, paf::PhWidget *w, const PafWidgetData *data, const char *name);
    void SetWidgetTex(paf::PhWidget *w, s32 id, const PafRef *ref, const paf::SurfaceRCPtr<paf::Surface> &deflt);
    void SetWidgetText(paf::PhWidget *w, s32 id, const PafRef *ref);
    void SetWidgetModel(paf::PhModel *w, const PafRef *ref);
    void SetWidgetEvent(s32 node, paf::PhHandler *w, const char *name, void *jsName, s32 event, const PafRef *ref);
    void SetWidgetSound(paf::PhHandler *w, const char *name, s32 event, void *sound);
    s32 FindSound(const char *name);
};

#endif
