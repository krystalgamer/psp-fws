#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION <= 152
s32 func_00008754(s32 fd, s32 *blks, s32 *pos0, s32 *pos1, s32 *pos2) {
    s32 p0[2];
    s32 p1[2];
    s32 p2[2];
    u32 bad[2];
    u8 oob[4];
    s32 i;
    s32 segBlocks = g_mgrMsCtrl.info.segBlocks;
    s32 ret;

    *pos0 = -1;
    *pos1 = -1;
    *pos2 = -1;
    for (i = 0; i < 2; i++) {
        s32 blk = blks[i];
        s32 page;

        p0[i] = -1;
        p1[i] = -1;
        p2[i] = -1;
        bad[i] = 0;
        if (blk < 0) {
            continue;
        }
        for (page = 0; page < segBlocks; page += 8) {
            s32 b0;
            u8 b1;
            u32 tag;

            ret = func_00006D70(fd, blk, page, oob);
            if (ret < 0) {
                if (ret != (s32)0x80505003) {
                    goto end;
                }
                blk = -1;
                break;
            }
            if (page == 0 && (s8)oob[0] >= 0) {
                blk = -1;
                break;
            }
            b0 = oob[0];
            if ((s8)b0 >= 0 || !((u8)b0 & 0x40)) {
                bad[i] |= 1 << page;
                p2[i] = -1;
            } else {
                u32 b0_u = (u8)b0;
                s32 is_cur;
                b1 = oob[1];
                tag = (b0_u << 24) | (b1 << 16) | (oob[2] << 8) | oob[3];
                is_cur = b0_u & 0x10;
                if (tag == 0xF8FFFFFF) {
                    ret = func_00008374(fd, blk, page, 8);
                    if (ret < 0) {
                        if (ret == (s32)0x80505003) {
                            bad[i] |= 1 << page;
                        } else if (ret != (s32)0x80504003) {
                            goto end;
                        }
                        p2[i] = -1;
                    } else if (p2[i] < 0) {
                        p2[i] = page;
                    }
                } else {
                    p2[i] = -1;
                    if (b1 == 0xFD) {
                        ret = func_00006D70(fd, blk, page + 7, oob);
                        if (ret < 0) {
                            if (ret != (s32)0x80505003) {
                                goto end;
                            }
                            bad[i] |= 1 << page;
                        } else if (((oob[0] << 24) | (oob[1] << 16) | (oob[2] << 8) | oob[3]) != (s32)0xF8FFFFFF && oob[1] == b1) {
                            if (is_cur) {
                                p0[i] = page;
                            } else {
                                p1[i] = page;
                            }
                        }
                    }
                }
            }
        }
        if (blk < 0) {
            blks[i] = -1;
            p0[i] = -1;
            p1[i] = -1;
            p2[i] = -1;
        }
    }
    ret = func_00008604(fd, blks, p0);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            goto end;
        }
    } else if (ret == 1) {
        *pos0 = p0[1] + segBlocks;
        if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = p1[0];
        }
    } else {
        *pos0 = p0[0];
        if (p1[0] >= 0) {
            *pos1 = p1[0];
        } else if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = -1;
        }
    }
    if (*pos1 < 0) {
        ret = func_00008604(fd, blks, p1);
        if (ret < 0) {
            if (ret != (s32)0x80504003) {
                goto end;
            }
        } else {
            *pos1 = (ret == 1) ? (p1[1] + segBlocks) : p1[0];
        }
    }
    ret = 0;
end:
    if (p2[0] == 0 && p2[1] == 0) {
        ret = 0x80505008;
    }
    return ret;
}

s32 func_00008B04(s32 fd, s32 *blks, s32 *pos0, s32 *pos1, s32 *pos2) {
    s32 p0[2];
    s32 p1[2];
    s32 p2[2];
    u32 bad[2];
    u8 oob[4];
    s32 i;
    s32 segBlocks = g_mgrMsCtrl.info.segBlocks;
    s32 ret;

    *pos0 = -1;
    *pos1 = -1;
    *pos2 = -1;
    for (i = 0; i < 2; i++) {
        s32 blk;
        s32 page;

        p0[i] = -1;
        p1[i] = -1;
        p2[i] = -1;
        bad[i] = 0;
        blk = blks[i];
        if (blk < 0) {
            continue;
        }
        for (page = 0; page < segBlocks; page++) {
            ret = func_00006D70(fd, blk, page, oob);
            if (ret < 0) {
                if (ret != (s32)0x80505003) {
                    return ret;
                }
                blk = -1;
                break;
            }
            if (!(oob[0] & 0x40)) {
                bad[i] |= 1 << page;
                continue;
            }
            if (page == 0) {
                oob[0] |= 0x80;
            }
            if (((oob[0] << 24) | (oob[1] << 16) | (oob[2] << 8) | oob[3]) == (s32)0xF8FFFFFF) {
                if (p2[i] < 0) {
                    p2[i] = page;
                }
            } else if (oob[1] == 0xCD) {
                if (oob[0] & 0x10) {
                    p0[i] = page;
                } else {
                    p1[i] = page;
                }
            }
        }
        if (blk < 0) {
            blks[i] = -1;
            p0[i] = -1;
            p1[i] = -1;
            p2[i] = -1;
        }
    }
    ret = func_000086AC(fd, blks, p0);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            return ret;
        }
    } else if (ret == 1) {
        *pos0 = p0[1] + segBlocks;
        if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = p1[0];
        }
        if (p2[1] >= 0) {
            *pos2 = p2[1];
        }
    } else {
        *pos0 = p0[0];
        if (p1[0] >= 0) {
            *pos1 = p1[0];
        } else if (p1[1] >= 0) {
            *pos1 = p1[1] + segBlocks;
        } else {
            *pos1 = -1;
        }
        if (p2[0] >= 0) {
            *pos2 = p2[0];
        }
    }
    if (*pos1 < 0) {
        ret = func_000086AC(fd, blks, p1);
        if (ret < 0) {
            if (ret != (s32)0x80504003) {
                return ret;
            }
        } else {
            *pos1 = (ret == 1) ? (p1[1] + segBlocks) : p1[0];
        }
    }
    ret = 0;
    if (func_00008EB0(&i, *pos0) >= 0 || func_00008EB0(&i, *pos1) >= 0) {
        if (bad[i]) {
            ret = 0x80505003;
        }
    } else {
        i = -1;
        ret = 0x80504003;
    }
    if (bad[0] && i != 0) {
        blks[0] = -1;
    }
    if (bad[1] && i != 1) {
        blks[1] = -1;
    }
    return ret;
}
#endif

/* compiler[340]: 1.9.2 */
/* cflags[340]: -Os -mext */
/* cflags: -Os */
#include "common.h"
#include "mgr_decls.h"

s32 func_00008EB0(s32 *out, s32 pos) {
    s32 n = D_0000B00C;
    s32 r;

    if (pos < 0) {
        *out = 0;
        return -1;
    }
    r = pos % (n * 2);
    *out = r / n;
    return r % n;
}

#if FW_VERSION < 340
s32 sceMgrMSReadSeqPage(s32 arg0, u8 *buf, s32 which) {
    u8 extra[16];
    s32 seg;
    s32 *blks = g_mgrMsCtrl.info.map.seqBlk;
    s32 ret;
    s32 page;
    s32 blk;
    s32 i;
    u8 *p;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    ret = func_00005194(arg0, 3);
    if (ret >= 0) {
        page = func_00008EB0(&seg, which ? g_mgrMsCtrl.info.map.seqPos[1] : g_mgrMsCtrl.info.map.seqPos[0]);
        ret = 0x80504003;
        if (page >= 0) {
            blk = blks[seg];
            ret = 0x80505003;
            if (blk >= 0) {
                p = buf;
                for (i = 0; i < 8; i++) {
                    ret = func_00006C40(arg0, blk, page + i, (s32)p, extra);
                    p += 0x200;
                    if (ret < 0) {
                        if (ret == 0x80505003) {
                            blks[seg] = -1;
                        }
                        goto end;
                    }
                    ret = 0x80505003;
                    if (!(extra[0] & 0x40)) {
                        goto end;
                    }
                }
                if (blks[0] < 0 || blks[1] < 0) {
                    ret = 1;
                } else {
                    ret = 0;
                }
            }
        }
    }
end:
    if (blks[0] < 0 && blks[1] < 0) {
        ret = 0x80505004;
    }
    func_0000608C();
    return ret;
}
#else
s32 sceMgrMSReadSeqPage(s32 arg0, u8 *buf, s32 which) {
    u8 extra[16];
    s32 seg;
    s32 *blks = g_mgrMsCtrl.info.map.seqBlk;
    s32 ret;
    s32 page;
    s32 blk;
    s32 i;
    u8 *p;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    ret = func_000069E0(arg0, 3);
    if (ret >= 0) {
        page = func_00008EB0(&seg, which ? g_mgrMsCtrl.info.map.seqPos[1] : g_mgrMsCtrl.info.map.seqPos[0]);
        ret = 0x80504003;
        if (page >= 0) {
            blk = blks[seg];
            ret = 0x80505003;
            if (blk >= 0) {
                p = buf;
                for (i = 0; i < 8; i++) {
                    ret = func_00006C40(arg0, blk, page + i, (s32)p, extra);
                    p += 0x200;
                    if (ret < 0) {
                        if (ret == 0x80505003) {
                            blks[seg] = -1;
                        }
                        goto end;
                    }
                    ret = 0x80505003;
                    if (!(extra[0] & 0x40)) {
                        goto end;
                    }
                }
                if (blks[0] < 0 || blks[1] < 0) {
                    ret = 1;
                } else {
                    ret = 0;
                }
            }
        }
    }
end:
    if (blks[0] < 0 && blks[1] < 0) {
        ret = 0x80505004;
    }
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION < 340
s32 sceMgrMSReadPoolPage(s32 arg0, u8 *buf, s32 pool) {
    u8 extra[16];
    s32 seg;
    MgrMsMap *map = &g_mgrMsCtrl.info.map;
    s32 *blks = map->poolBlk;
    s32 ret;
    s32 page;
    s32 blk;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    ret = func_00005194(arg0, 3);
    if (ret >= 0) {
        ret = 0x80505003;
        if (map->poolValid >= 0) {
            page = func_00008EB0(&seg, pool ? g_mgrMsCtrl.info.map.poolPos[1] : g_mgrMsCtrl.info.map.poolPos[0]);
            ret = 0x80504003;
            if (page >= 0) {
                blk = blks[seg];
                ret = 0x80505003;
                if (blk >= 0) {
                    ret = func_00006C40(arg0, blk, page, (s32)buf, extra);
                    if (ret < 0) {
                        if (ret == 0x80505003) {
                            blks[seg] = -1;
                        }
                    } else if (!(extra[0] & 0x40)) {
                        ret = 0x80505003;
                    }
                }
            }
        }
    }
    func_0000608C();
    return ret;
}
#else
s32 sceMgrMSReadPoolPage(s32 arg0, u8 *buf, s32 pool) {
    u8 extra[16];
    s32 seg;
    MgrMsMap *map = &g_mgrMsCtrl.info.map;
    s32 *blks = map->poolBlk;
    s32 ret;
    s32 page;
    s32 blk;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    ret = func_000069E0(arg0, 3);
    if (ret >= 0) {
        ret = 0x80505003;
        if (map->poolValid >= 0) {
            page = func_00008EB0(&seg, pool ? g_mgrMsCtrl.info.map.poolPos[1] : g_mgrMsCtrl.info.map.poolPos[0]);
            ret = 0x80504003;
            if (page >= 0) {
                blk = blks[seg];
                ret = 0x80505003;
                if (blk >= 0) {
                    ret = func_00006C40(arg0, blk, page, (s32)buf, extra);
                    if (ret < 0) {
                        if (ret == 0x80505003) {
                            blks[seg] = -1;
                        }
                    } else if (!(extra[0] & 0x40)) {
                        ret = 0x80505003;
                    }
                }
            }
        }
    }
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceMgrMSInvalidateICV(s32 arg0) {
    s32 seg;
    s32 ret;
    s32 page;
    s32 blk;
    MgrMsCtrl *ms;
    MgrMsCtrl *ms2;
    s32 *blks;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    sceKernelPowerLock(0);
    ret = func_00005194(arg0, 2);
    if (ret >= 0) {
        ms = &g_mgrMsCtrl;
        blks = ms->info.map.seqBlk;
        page = func_00008EB0(&seg, ms->info.map.seqPos[0]);
        blk = blks[seg];
        if (page < 0 || blk < 0) {
        } else {
            ret = func_00005768(arg0, blk, page, -0x11);
            if (ret < 0) {
                if (ret != 0x80505003) {
                    goto end;
                }
                blks[seg] = -1;
                if (blks[seg ^ 1] < 0) {
                    ms->info.status |= 4;
                    ret = 0x80505004;
                    goto end;
                }
            }
        }
        ms2 = &g_mgrMsCtrl;
        ret = 0;
        if (ms2->info.map.poolValid >= 0) {
            blks = ms2->info.map.poolBlk;
            ret = func_00008EB0(&seg, ms2->info.map.poolPos[0]);
            page = ret;
            blk = blks[seg];
            ret = 0;
            if ((blk | page) >= 0) {
                ret = func_00005768(arg0, blk, page, -0x11);
                if (ret < 0) {
                    if (ret != 0x80505003) {
                        goto end;
                    }
                    blks[seg] = -1;
                }
                ret = 0;
            }
        }
    }
end:
    sceKernelPowerUnlock(0);
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 sceMgrMSInvalidateICV(s32 arg0, s32 flag) {
    s32 seg;
    s32 ret;
    s32 page;
    s32 blk;
    MgrMsCtrl *ms;
    MgrMsCtrl *ms2;
    s32 *blks;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    sceKernelPowerLock(0);
    ret = func_00005194(arg0, 2);
    if (ret >= 0) {
        if (flag != 0) {
            ms = &g_mgrMsCtrl;
            blks = ms->info.map.seqBlk;
            page = func_00008EB0(&seg, ms->info.map.seqPos[0]);
            blk = blks[seg];
            if (page < 0 || blk < 0) {
            } else {
#if FW_VERSION == 152
                ret = func_000056C4(arg0, blk, page, -0x11);
#else
                ret = func_00005768(arg0, blk, page, -0x11);
#endif
                if (ret < 0) {
                    if (ret != 0x80505003) {
                        goto end;
                    }
                    blks[seg] = -1;
                    if (blks[seg ^ 1] < 0) {
                        ms->info.status |= 4;
                        ret = 0x80505004;
                        goto end;
                    }
                }
            }
        }
        ms2 = &g_mgrMsCtrl;
        if (ms2->info.map.poolValid < 0) {
            if (flag != 0) {
                ret = 0;
                goto end;
            }
            ret = (s32)0x80505003;
            goto end;
        }
        blks = ms2->info.map.poolBlk;
        ret = func_00008EB0(&seg, ms2->info.map.poolPos[0]);
        page = ret;
        blk = blks[seg];
        ret = 0;
        if ((blk | page) >= 0) {
#if FW_VERSION == 152
            ret = func_000056C4(arg0, blk, page, -0x11);
#else
            ret = func_00005768(arg0, blk, page, -0x11);
#endif
            if (ret < 0) {
                if (ret != 0x80505003) {
                    goto end;
                }
                blks[seg] = -1;
            }
            ret = 0;
        }
    }
end:
    sceKernelPowerUnlock(0);
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/mgr_seed2", sceMgrMSInvalidateICV);
#endif

#if FW_VERSION < 201
s32 sceMgrMSWriteSeqPage(s32 fd, u8 *buf) {
    s32 *seqBlk = g_mgrMsCtrl.info.map.seqBlk;
    s32 idx;
    s32 tmpIdx;
    s32 sess;
    s32 ret;
    s32 pos;
    s32 eraseBlk;
    s32 blk;
    s32 segBlocks;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    sceKernelPowerLock(0);
    ret = func_00006884(fd, 2);
    if (ret < 0) {
        goto unlock;
    }
    segBlocks = g_mgrMsCtrl.info.segBlocks;
    if (g_mgrMsCtrl.info.status & 0x80) {
        pos = -8;
    } else if (g_mgrMsCtrl.info.map.seqPos[0] >= 0) {
        pos = g_mgrMsCtrl.info.map.seqPos[0];
    } else if (g_mgrMsCtrl.info.map.seqPos[1] >= 0) {
        pos = g_mgrMsCtrl.info.map.seqPos[1];
    } else {
        pos = -8;
    }
    pos = func_00008EB0(&idx, pos + 8);
    eraseBlk = -1;
loop_top:
    blk = seqBlk[idx];
    if (blk < 0) {
        s32 other = seqBlk[idx ^ 1];
        if (other < 0) {
            ret = 0x80505004;
            goto unlock;
        }
        eraseBlk = other;
        pos = 0;
        idx ^= 1;
        goto loop_top;
    }
    if (eraseBlk < 0) {
        ret = func_00008460(fd, blk, pos, 8);
        if (ret < 0) {
            if (ret != (s32)0x80505003 && ret != (s32)0x80504003) {
                goto unlock;
            }
            if (ret == (s32)0x80505003) {
                seqBlk[idx] = -1;
            }
            pos = 0;
            idx ^= 1;
            eraseBlk = seqBlk[idx];
            goto loop_top;
        }
        if (ret != pos) {
            pos = ret;
        }
        if (pos == segBlocks - 8) {
            eraseBlk = seqBlk[idx ^ 1];
        }
    }
#if FW_VERSION < 103
    sceKernelPowerLock(0);
#endif
    if (eraseBlk >= 0) {
        ret = func_00006A20(fd, eraseBlk, NULL);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                goto unlock;
            }
            if (eraseBlk == seqBlk[0]) {
                seqBlk[0] = -1;
            } else if (eraseBlk == seqBlk[1]) {
                seqBlk[1] = -1;
            }
            if (eraseBlk == blk) {
                pos = 0;
                idx ^= 1;
                eraseBlk = seqBlk[idx];
                goto loop_top;
            }
        }
        if (func_00008EB0(&tmpIdx, g_mgrMsCtrl.info.map.seqPos[1]) >= 0 && seqBlk[tmpIdx] == eraseBlk) {
            g_mgrMsCtrl.info.map.seqPos[1] = -1;
        }
        if (func_00008EB0(&tmpIdx, g_mgrMsCtrl.info.map.seqPos[0]) >= 0 && seqBlk[tmpIdx] == eraseBlk) {
            g_mgrMsCtrl.info.map.seqPos[0] = -1;
        }
    }
    {
        s32 *pSess = &sess;
        ret = func_00006678(fd, pSess, 0, 0);
    }
    if (ret < 0) {
        goto unlock;
    }
    ret = func_00008388(sess);
    if (ret < 0) {
        if (ret != (s32)0x80504000) {
            func_000067CC(fd, 0);
            goto unlock;
        }
    }
    func_000067CC(fd, 0);
    {
        s32 st = g_mgrMsCtrl.info.status;
        if (st & 0x80) {
            g_mgrMsCtrl.info.status = st & ~0x80;
        }
    }
    {
        u8 *p = buf;
        for (tmpIdx = 0; tmpIdx < 8; tmpIdx++) {
            ret = func_00006EAC(fd, blk, pos + tmpIdx, (s32)p, D_00009BE4);
            p += 0x200;
            if (ret < 0) {
                if (ret != (s32)0x80505003) {
                    goto unlock;
                }
                seqBlk[idx] = -1;
                pos = 0;
                idx ^= 1;
                eraseBlk = seqBlk[idx];
                goto loop_top;
            }
        }
    }
    {
        u8 *page = g_mgrMsCtrl.page;
        for (tmpIdx = 0; tmpIdx < 8; tmpIdx++) {
            ret = func_00006C40(fd, blk, pos + tmpIdx, (s32)page, NULL);
            if (ret < 0) {
                if (ret == (s32)0x80505001 || ret == (s32)0x80505002) {
                    goto unlock;
                }
                if (ret == (s32)0x80505003) {
                    seqBlk[idx] = -1;
                    pos = 0;
                    idx ^= 1;
                    eraseBlk = seqBlk[idx];
                    goto loop_top;
                }
            }
        }
    }
    ret = 0;
    if (func_00008EB0(&tmpIdx, g_mgrMsCtrl.info.map.seqPos[0]) >= 0 && seqBlk[tmpIdx] >= 0) {
        g_mgrMsCtrl.info.map.seqPos[1] = g_mgrMsCtrl.info.map.seqPos[0];
    }
    g_mgrMsCtrl.info.map.seqPos[0] = segBlocks * idx + pos;
unlock:
    sceKernelPowerUnlock(0);
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed2", sceMgrMSWriteSeqPage);
#endif

#if FW_VERSION < 152
s32 sceMgrMSWritePoolPage(s32 fd, u8 *buf) {
    MgrMsMap *map = &g_mgrMsCtrl.info.map;
    s32 *poolBlk = map->poolBlk;
    s32 idx;
    s32 saved0, saved1;
    s32 ret;
    s32 pos;
    s32 eraseBlk;
    s32 blk;
    s32 segBlocks;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    sceKernelPowerLock(0);
    ret = func_00005194(fd, 2);
    if (ret < 0) {
        goto unlock;
    }
    while (1) {
        if (map->poolValid < 0) {
            ret = 0x80505003;
            goto unlock;
        }
        if (poolBlk[0] < 0 || poolBlk[1] < 0) {
            ret = func_00008204(fd, map->poolValid);
            if (ret < 0) {
                if (ret == (s32)0x80505003) {
                    map->poolValid = -1;
                }
                goto unlock;
            }
        }
        saved0 = (func_00008EB0(&idx, g_mgrMsCtrl.info.map.poolPos[0]) >= 0) ? poolBlk[idx] : -1;
        saved1 = (func_00008EB0(&idx, g_mgrMsCtrl.info.map.poolPos[1]) >= 0) ? poolBlk[idx] : -1;
        segBlocks = g_mgrMsCtrl.info.segBlocks;
        if (g_mgrMsCtrl.info.map.poolPos[0] >= 0) {
            pos = g_mgrMsCtrl.info.map.poolPos[0];
        } else if (g_mgrMsCtrl.info.map.poolPos[1] >= 0) {
            pos = g_mgrMsCtrl.info.map.poolPos[1];
        } else {
            pos = -1;
        }
        pos = func_00008EB0(&idx, pos + 1);
        eraseBlk = -1;
        while (1) {
            blk = poolBlk[idx];
            if (blk < 0) {
                goto retry_outer;
            }
            if (eraseBlk >= 0) {
                break;
            }
            ret = func_00008460(fd, blk, pos, 1);
            if (ret < 0) {
                if (ret == (s32)0x80505003) {
                    pos = 0;
                    poolBlk[idx] = -1;
                    goto retry_outer;
                }
                if (ret != (s32)0x80504003) {
                    goto unlock;
                }
                idx ^= 1;
                eraseBlk = poolBlk[idx];
                pos = 0;
                continue;
            }
            if (ret != pos) {
                pos = ret;
            }
            if (pos == segBlocks - 1) {
                eraseBlk = poolBlk[idx ^ 1];
            }
            break;
        }
        if (eraseBlk >= 0) {
            if (saved0 == eraseBlk) {
                g_mgrMsCtrl.info.map.poolPos[0] = -1;
            }
            if (saved1 == eraseBlk) {
                g_mgrMsCtrl.info.map.poolPos[1] = -1;
            }
            ret = func_00006A20(fd, eraseBlk, (u8 *)&D_00009BD8);
            if (ret < 0) {
                if (ret != (s32)0x80505003) {
                    goto unlock;
                }
                if (eraseBlk == poolBlk[0]) {
                    poolBlk[0] = -1;
                } else if (eraseBlk == poolBlk[1]) {
                    poolBlk[1] = -1;
                }
                continue;
            }
        }
        ret = func_00006EAC(fd, blk, pos, (s32)buf, (u8 *)&D_00009BD8);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                goto unlock;
            }
            poolBlk[idx] = -1;
            continue;
        }
        ret = func_00006C40(fd, blk, pos, (s32)&D_0000B050, NULL);
        if (ret < 0) {
            if (ret == (s32)0x80505001 || ret == (s32)0x80505002) {
                goto unlock;
            }
            if (ret == (s32)0x80505003) {
                poolBlk[idx] = -1;
                continue;
            }
            ret = 0;
        }
        if (g_mgrMsCtrl.info.map.poolPos[0] >= 0) {
            g_mgrMsCtrl.info.map.poolPos[1] = g_mgrMsCtrl.info.map.poolPos[0];
        }
        g_mgrMsCtrl.info.map.poolPos[0] = segBlocks * idx + pos;
        break;
retry_outer:;
    }
unlock:
    sceKernelPowerUnlock(0);
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceMgrMSWritePoolPage(s32 fd, u8 *buf) {
    MgrMsMap *map = &g_mgrMsCtrl.info.map;
    s32 *poolBlk;
    s32 idx;
    s32 saved0, saved1;
    s32 ret;
    s32 pos;
    s32 eraseBlk;
    s32 blk;
    s32 segBlocks;

    ret = func_00006030();
    poolBlk = map->poolBlk;
    if (ret < 0) {
        return ret;
    }
    sceKernelPowerLock(0);
    ret = func_00005194(fd, 2);
    if (ret < 0) {
        goto unlock;
    }
retry:
    if (map->poolValid < 0) {
        ret = 0x80505003;
        goto unlock;
    }
    if (poolBlk[0] < 0 || poolBlk[1] < 0) {
        ret = func_00008204(fd, map->poolValid);
        if (ret < 0) {
            if (ret == (s32)0x80505003) {
                map->poolValid = -1;
            }
            goto unlock;
        }
    }
    saved0 = (func_00008EB0(&idx, g_mgrMsCtrl.info.map.poolPos[0]) >= 0) ? poolBlk[idx] : -1;
    saved1 = (func_00008EB0(&idx, g_mgrMsCtrl.info.map.poolPos[1]) >= 0) ? poolBlk[idx] : -1;
    segBlocks = g_mgrMsCtrl.info.segBlocks;
    if (g_mgrMsCtrl.info.map.poolPos[0] >= 0) {
        pos = g_mgrMsCtrl.info.map.poolPos[0];
    } else if (g_mgrMsCtrl.info.map.poolPos[1] >= 0) {
        pos = g_mgrMsCtrl.info.map.poolPos[1];
    } else {
        pos = -1;
    }
    pos = func_00008EB0(&idx, pos + 1);
    eraseBlk = -1;
inner:
    blk = poolBlk[idx];
    if (blk < 0) {
        goto retry;
    }
    if (eraseBlk >= 0) {
        goto found;
    }
    ret = func_00008460(fd, blk, pos, 1);
    if (ret < 0) {
        if (ret == (s32)0x80505003) {
            pos = 0;
            poolBlk[idx] = -1;
            goto retry;
        }
        if (ret != (s32)0x80504003) {
            goto unlock;
        }
        idx ^= 1;
        eraseBlk = poolBlk[idx];
        pos = 0;
        goto inner;
    }
    if (ret != pos) {
        pos = ret;
    }
    if (pos == segBlocks - 1) {
        eraseBlk = poolBlk[idx ^ 1];
    }
found:
    if (eraseBlk >= 0) {
        if (saved0 == eraseBlk) {
            g_mgrMsCtrl.info.map.poolPos[0] = -1;
        }
        if (saved1 == eraseBlk) {
            g_mgrMsCtrl.info.map.poolPos[1] = -1;
        }
        ret = func_00006A20(fd, eraseBlk, (u8 *)&D_00009BD8);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                goto unlock;
            }
            if (eraseBlk == poolBlk[0]) {
                poolBlk[0] = -1;
            } else if (eraseBlk == poolBlk[1]) {
                poolBlk[1] = -1;
            }
            goto retry;
        }
    }
    ret = func_00006EAC(fd, blk, pos, (s32)buf, (u8 *)&D_00009BD8);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            goto unlock;
        }
        poolBlk[idx] = -1;
        goto retry;
    }
    ret = func_00006C40(fd, blk, pos, (s32)&D_0000B050, NULL);
    if (ret < 0) {
        if (ret == (s32)0x80505001 || ret == (s32)0x80505002) {
            goto unlock;
        }
        if (ret == (s32)0x80505003) {
            poolBlk[idx] = -1;
            goto retry;
        }
        ret = 0;
    }
    if (g_mgrMsCtrl.info.map.poolPos[0] >= 0) {
        g_mgrMsCtrl.info.map.poolPos[1] = g_mgrMsCtrl.info.map.poolPos[0];
    }
    g_mgrMsCtrl.info.map.poolPos[0] = segBlocks * idx + pos;
unlock:
    sceKernelPowerUnlock(0);
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed2", sceMgrMSWritePoolPage);
#endif

#if FW_VERSION == 152
s32 func_00008274(s32 a0, s32 a1) {
    s32 ret = func_00006528(a0, a1);
    if (ret < 0)
        return ret;
    ret = func_00006528(a0, 0x7F);
    if (ret >= 0)
        return 0;
    if (ret != (s32)0x80504000)
        return ret;
    ret = func_00006300(a0);
    if (ret < 0)
        return ret;
    return (ret & 0x20) ? (s32)0x80503003 : (s32)0x80504000;
}
#elif FW_VERSION > 152 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed2", func_00008274);
#endif

#if FW_VERSION < 152
s32 func_00008300(s32 fd, s32 reg) {
    s32 ret = func_00006528(fd, reg);

    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x7F);
    if (ret >= 0) {
        return 0;
    }
    if (ret != 0x80504000) {
        return ret;
    }
    ret = func_00006300(fd);
    if (ret < 0) {
        return ret;
    }
    if (ret & 0x20) {
        return 0x80503003;
    }
    return 0x80504000;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/mgr_seed2", func_00009B34);

void func_00009BAC(s32 arg0) {
    func_000065FC(arg0, (s32) &D_0000AFD0, 2);
}
#endif

INCLUDE_RODATA("nonmatchings/mgr_seed2", D_0000AFCC);

#if FW_VERSION < 340
s32 func_00008388(s32 arg0) {
    return func_000065FC(arg0, (s32) "x~", 2);
}
#endif

#if FW_VERSION < 152
s32 sceMgrMSCheckICV(s32 arg0, u64 *icv) {
    MgrMsAuthInfo info;
    s32 handle[4];
    s32 *pfd = handle;
    s32 mode = 2;
    s32 ret;

    func_00006288(&info, icv, NULL, NULL);
    ret = func_00006678(arg0, pfd, 2, 1);
    if (ret < 0) {
        if ((u32)(ret - 0x80505006) >= 2) {
            return ret;
        }
        ret = func_00006678(arg0, pfd, 3, 1);
        mode = 3;
        if (ret < 0) {
            return ret;
        }
    }
    ret = func_00006528(*pfd, 0x78);
    if (ret >= 0) {
        ret = func_00006134(*pfd, 0xC, (u8 *)&info, 0x1A);
        if (ret >= 0) {
            ret = func_000065FC(*pfd, (u8 *)"yz", 2);
            if (ret >= 0) {
                ret = func_00008300(*pfd, 0x7C);
                if (ret >= 0) {
                    ret = func_00008300(*pfd, 0x7B);
                    if (ret < 0) {
                        if (ret == 0x80504000) {
                            ret = 0;
                        } else if (ret == 0x80503003) {
                            if (!(mode & 1)) {
                                func_00006528(*pfd, 0x7D);
                            }
                            ret = 0;
                        }
                    }
                }
            }
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    if (ret == 0x80504000) {
        ret = 0x80505003;
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/mgr_seed2", D_0000AFD0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 340
s32 sceMgrMSCheckICV(s32 arg0, u64 *icv) {
    MgrMsAuthInfo info;
    s32 handle[4];
    s32 *pfd = handle;
    s32 mode = 2;
    s32 ret;

    func_00006288(&info, icv, NULL, NULL);
    ret = func_00006678(arg0, pfd, 2, 1);
    if (ret < 0) {
        if ((u32)(ret - 0x80505006) >= 2) {
            return ret;
        }
        ret = func_00006678(arg0, pfd, 3, 1);
        mode = 3;
        if (ret < 0) {
            return ret;
        }
    }
    ret = func_00006528(*pfd, 0x78);
    if (ret >= 0) {
        ret = func_00006134(*pfd, 0xC, (u8 *)&info, 0x1A);
        if (ret >= 0) {
            ret = func_000065FC(*pfd, (u8 *)"yz", 2);
            if (ret >= 0) {
                ret = func_00008274(*pfd, 0x7C);
                if (ret >= 0) {
                    ret = func_00008274(*pfd, 0x7B);
                    if (ret < 0) {
                        if (ret == 0x80504000) {
                            ret = 0;
                        } else if (ret == 0x80503003) {
                            if (!(mode & 1)) {
                                func_00006528(*pfd, 0x7D);
                            }
                            ret = 0;
                        }
                    }
                }
            }
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    if (ret == 0x80504000) {
        ret = 0x80505003;
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
s32 sceMgrMSCheckICV(s32 arg0, u64 *icv) {
    MgrMsAuthInfo info;
    s32 handle[4];
    s32 *pfd = handle;
    s32 mode = 2;
    s32 ret;

    func_00006288(&info, icv, NULL, NULL);
    ret = func_00006678(arg0, pfd, 2, 1);
    if (ret < 0) {
        if ((u32)(ret - 0x80505006) >= 2) {
            return ret;
        }
        ret = func_00006678(arg0, pfd, 3, 1);
        mode = 3;
        if (ret < 0) {
            return ret;
        }
    }
    ret = func_00006528(*pfd, 0x78);
    if (ret >= 0) {
        ret = func_00006134(*pfd, 0xC, (u8 *)&info, 0x1A);
        if (ret >= 0) {
            ret = func_000065FC(*pfd, (u8 *)"yz", 2);
            if (ret >= 0) {
                ret = func_00009B34(*pfd, 0x7C);
                if (ret >= 0) {
                    ret = func_00009B34(*pfd, 0x7B);
                    if (ret < 0) {
                        if (ret == 0x80504000) {
                            ret = 0;
                        } else if (ret == 0x80503003) {
                            if (!(mode & 1)) {
                                func_00006528(*pfd, 0x7D);
                            }
                            ret = 0;
                        }
                    }
                }
            }
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    if (ret == 0x80504000) {
        ret = 0x80505003;
    }
    return ret;
}
#endif

#if FW_VERSION < 152
s32 sceMgrMSCompareICV(s32 arg0) {
    s32 fd;
    s32 ret = func_00006678(arg0, &fd, 3, 1);

    if (ret < 0) {
        return ret;
    }
    ret = func_00008300(fd, 0x7B);
    if (ret == 0x80504000) {
        ret = 0x80505003;
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 340
s32 sceMgrMSCompareICV(s32 arg0) {
    s32 fd;
    s32 ret = func_00006678(arg0, &fd, 3, 1);

    if (ret < 0) {
        return ret;
    }
    ret = func_00008274(fd, 0x7B);
    if (ret == 0x80504000) {
        ret = 0x80505003;
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    return ret;
}
#endif

#if FW_VERSION >= 340
s32 sceMgrMSCompareICV(s32 arg0) {
    s32 fd;
    s32 ret = func_00006678(arg0, &fd, 3, 1);

    if (ret < 0) {
        return ret;
    }
    ret = func_00009B34(fd, 0x7B);
    if (ret == 0x80504000) {
        ret = 0x80505003;
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed2", sceMgrMSWriteICV);

INCLUDE_RODATA("nonmatchings/mgr_seed2", D_0000AFD8);

s32 sceMgr_driver_016A843B(s32 arg0, u64 *out, u64 *in) {
    MgrMsAuthInfo info;
    s32 fd;
    s32 ret;

    func_00006288(&info, in, NULL, NULL);
    ret = func_00006678(arg0, &fd, 3, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 0xC, (u8 *)&info, 0x1A);
    if (ret >= 0) {
        ret = func_000065FC(fd, (u8 *)"uvw", 3);
        if (ret >= 0) {
            ret = func_00006134(fd, 3, (u8 *)&info, 0x18);
            if (ret >= 0) {
                *out = info.a;
            }
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgr_driver_3EE1140B(s32 arg0, u64 *out, u64 *in) {
    MgrMsAuthInfo info;
    s32 fd;
    s32 ret;

    func_00006288(&info, in, NULL, NULL);
    ret = func_00006678(arg0, &fd, 3, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 0xC, (u8 *)&info, 0x1A);
    if (ret >= 0) {
        ret = func_000065FC(fd, (u8 *)"rst", 3);
        if (ret >= 0) {
            ret = func_00006134(fd, 3, (u8 *)&info, 0x18);
            if (ret >= 0) {
                *out = info.a;
            }
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    return ret;
}

s32 func_0000A070(s32 arg0, u64 *out) {
    u64 buf[4];
    s32 fd;
    s32 ret;

    ret = func_00006678(arg0, &fd, 5, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x40);
    if (ret >= 0) {
        ret = func_00006134(fd, 3, (u8 *)buf, 0x20);
        if (ret >= 0) {
            out[0] = buf[0];
            out[1] = buf[1];
        }
    }
    func_000067CC(arg0, 0);
    return ret;
}

s32 sceMgrMSSetLeafID(s32 arg0, u64 *id) {
    MgrMsRegBuf buf;
    s32 fd;
    s32 ret;

    buf.id[0] = id[0];
    buf.id[1] = id[1];
    buf.w[4] = 0;
    buf.w[5] = 0;
    buf.w[6] = 0;
    buf.w[7] = 0;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x41);
    if (ret >= 0) {
        ret = func_00006134(fd, 0xC, buf.b, 0x20);
    }
    func_000067CC(arg0, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201
s32 func_0000A1C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a5;

    temp_v0 = func_00006528(arg0, 0x42);
    var_a5 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00006340(arg0, arg1, arg2, 3, (s32) &D_0000B050);
        var_a5 = (temp_v0_2 >= 0) ? 0x428 : temp_v0_2;
    }
    return var_a5;
}
#endif

#if FW_VERSION >= 201
s32 sceMgrMSGetLocalEKB(s32 arg0, s32 buf, s32 size) {
    s32 fd;
    s32 ret = func_00006678(arg0, &fd, 5, 1);

    if (ret < 0) {
        return ret;
    }
    ret = func_0000A1C8(fd, buf, size);
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgrMSSetRd(s32 arg0, u64 *rd) {
    MgrMsRegBuf buf;
    s32 fd;
    s32 ret;

    buf.id[0] = *rd;
    buf.w[2] = 0;
    buf.w[3] = 0;
    buf.w[4] = 0;
    buf.w[5] = 0;
    buf.w[6] = 0;
    buf.w[7] = 0;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x43);
    if (ret >= 0) {
        ret = func_00006134(fd, 0xC, buf.b, 0x20);
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgr_driver_D1023CC2(s32 arg0, u64 *a, u64 *b) {
    u64 buf[4];
    s32 fd;
    s32 ret;

    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x44);
    if (ret >= 0) {
        ret = func_00006134(fd, 3, (u8 *)buf, 0x20);
        if (ret >= 0) {
            *a = buf[0];
            *b = buf[1];
        }
    }
    func_000067CC(arg0, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
s32 sceMgrMSSetMAC2d(s32 arg0, u64 *mac) {
    MgrMsRegBuf buf;
    s32 fd;
    s32 ret;

    buf.id[0] = *mac;
    buf.w[2] = 0;
    buf.w[3] = 0;
    buf.w[4] = 0;
    buf.w[5] = 0;
    buf.w[6] = 0;
    buf.w[7] = 0;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x45);
    if (ret >= 0) {
        ret = func_00006134(fd, 0xC, buf.b, 0x20);
    }
    func_000067CC(arg0, 1);
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mgr_seed2", sceMgrMSSetMAC2d);
#endif

#if FW_VERSION >= 201
s32 sceMgrMSReadIBD(s32 arg0, u8 page, s32 arg2, s32 arg3) {
    MgrMsRegParam param;
    s32 fd;
    s32 ret;

    param.unk0 = 0;
    param.unk4 = 0;
    param.unk5 = page;
    ret = func_00006678(arg0, &fd, 5, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_000064EC(fd, (s32)&param);
    if (ret >= 0) {
        ret = func_00006528(fd, 0x47);
        if (ret >= 0) {
            ret = func_00006340(fd, arg2, arg3, 2, (s32)&D_0000B050);
            if (ret >= 0) {
                ret = 0;
            }
        }
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 sceMgrMSWriteIBD(s32 arg0, u8 page, s32 arg2, s32 arg3) {
    MgrMsRegParam param;
    s32 fd;
    s32 ret;

    param.unk0 = 0;
    param.unk4 = 0;
    param.unk5 = page;
    ret = func_00006678(arg0, &fd, 4, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_000064EC(fd, (s32)&param);
    if (ret >= 0) {
        ret = func_00006528(fd, 0x46);
        if (ret >= 0) {
            ret = func_00006408(fd, arg2, arg3, 2, (s32)&D_0000B050);
            if (ret >= 0) {
                ret = 0;
            }
        }
    }
    func_000067CC(arg0, 1);
    return ret;
}

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    func_00005F7C();
    func_00000AC4();
    return 0;
}
#endif
