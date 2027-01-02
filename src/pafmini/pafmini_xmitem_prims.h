/* the primitives of an XMB item's appearance and the style setters the part functions fall back to
   (virtual; the slots before them are not used here) */
#include "pafmini_phstext.h"

class XmItemPrims {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 SetStyle(s32 part, s32 id, bool val);
    virtual s32 SetStyle(s32 part, s32 id, s32 val);
    virtual s32 SetStyle(s32 part, s32 id, float val);
    virtual s32 SetStyle(s32 part, s32 id, const vec4 &val);
    u8 unk04[0x1C];
    paf::PhSPrim icon;              /* part 0x19 */
    PhSText_150 *text;              /* part 0x1A */
    u8 unkE4[0xC];
    paf::PhSPrim primF0;            /* part 0x1C */
    u8 unk1B0[0x20];
    paf::PhSPrim prim1D0;           /* part 0x1E */
    paf::PhSPrim prim290;           /* part 0x1F */
    paf::PhSPrim prim350;           /* part 0x1D */
};
