/* style getters and setters of the text primitive: the same code at 1.00 (its own object) and 1.50-1.52 (inside the
   object of the class), included at their place in each */

s32 PhSText_150::GetStyle(s32 id, bool &val) {
    switch (id) {
    case 13: val = visible; break;
    case 33: val = style.b3C; break;
    case 35: val = style.b3E; break;
    case 39: val = style.b70; break;
    case 43: val = style.bA0; break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::GetStyle(s32 id, s32 &val) {
    switch (id) {
    case 14: val = align; break;
    case 15: val = valign; break;
    case 34: val = style.b3D; break;
    case 36: val = style.i40; break;
    case 46: val = style.iD0; break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::GetStyle(s32 id, float &val) {
    switch (id) {
    case 20: val = alpha; break;
    case 27: val = style.size; break;
    case 28: val = func_00041DA0(style.margin.l); break;
    case 29: val = func_00041DA0(style.margin.t); break;
    case 30: val = func_00041DA0(style.margin.r); break;
    case 31: val = func_00041DA0(style.margin.b); break;
    case 32: val = func_00041DD0(style.lineSpace); break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::GetStyle(s32 id, vec4 &val) {
    switch (id) {
    case 16: val = pos; break;
    case 18: val = origin; break;
    case 37: val = style.col50; break;
    case 38: val = style.col60; break;
    case 40: val = style.col80; break;
    case 41: val = style.col90; break;
    case 44: val = style.shadowOff; break;
    case 45: val = style.shadowCol; break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, bool val) {
    switch (id) {
    case 13:
        visible = val;
        break;
    case 33:
        if (style.b3C != val) {
            style.b3C = val;
            func_000494B8(this, 0);
        }
        break;
    case 35:
        if (style.b3E != val) {
            style.b3E = val;
            func_000494B8(this, 0);
        }
        break;
    case 39:
        if (style.b70 != val) {
            style.b70 = val;
        }
        break;
    case 43:
        if (style.bA0 != val) {
            style.bA0 = val;
            func_000494B8(this, 1);
        }
        break;
    default:
        return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, s32 val) {
    switch (id) {
    case 14:
        colors144 = (colors144 & 0xFFFF0000) | val;
        break;
    case 15:
        colors144 = (colors144 & 0xFF00FFFF) | (val << 16);
        func_000494B8(this, 0);
        break;
    case 34:
        if (style.b3D != val) {
            style.b3D = val != 0;
            func_000494B8(this, 1);
        }
        break;
    case 36:
        if ((u32) val > 2) {
            return -1;
        }
        if (style.i40 != val) {
            style.i40 = val;
            func_000494B8(this, 0);
        }
        break;
    case 46:
        if (style.iD0 != val) {
            style.iD0 = val;
            func_000494B8(this, 0);
        }
        break;
    default:
        return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, float val) {
    switch (id) {
    case 20:
        alpha = val;
        break;
    case 27: {
        PhSTextStyle_Ctor150 *st = &style;

        if (st->size != val) {
            func_0004175C(st, val);
            lineHeight = ((float (*)(void *)) func_00041D80)(st);
            func_0004C594(this);
            func_000494B8(this, 0);
        }
        break;
    }
    case 28:
        style.margin.l = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 29:
        style.margin.t = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 30:
        style.margin.r = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 31:
        style.margin.b = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 32:
        style.lineSpace = func_00041E30(val);
        func_0004C594(this);
        func_000494B8(this, 2);
        break;
    default:
        return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, const vec4 &val) {
    switch (id) {
    case 16:
        pos = val;
        break;
    case 18:
        if (origin.x != val.x || origin.y != val.y) {
            func_000494B8(this, 0);
        }
        origin = val;
        func_0004C594(this);
        break;
    case 37: style.col50 = clamp4(val, 0.0f, 1.0f); break;
    case 38: style.col60 = clamp4(val, 0.0f, 1.0f); break;
    case 40: style.col80 = clamp4(val, 0.0f, 1.0f); break;
    case 41: style.col90 = clamp4(val, 0.0f, 1.0f); break;
    case 42: {
        vec4 col = clamp4(val, 0.0f, 1.0f);
        u32 rgba = (s32) (col.x * 255.0f);

        rgba |= (s32) (col.y * 255.0f) << 8;
        rgba |= (s32) (col.z * 255.0f) << 16;
        rgba |= (s32) (col.w * 255.0f) << 24;
        cursorColor = rgba;
        break;
    }
    case 44: style.shadowOff = val; break;
    case 45: style.shadowCol = clamp4(val, 0.0f, 1.0f); break;
    default: return -1;
    }
    return 0;
}
