/* cflags: -Os */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "msaudio_decls.h"
#include "msaudio_hand.h"

#if FW_VERSION < 151
s32 sceMSAudioCalculateICVn(void)
{
    s32 ret = 0x80508004;

    if (D_00003080.state >= 3) {
        ret = -((D_00003080.flags >> 2) & 1) & -10;
        ret = 0x80508011 + ret;
    }
    return ret;
}

s32 sceMSAudioUpdateIBD(void)
{
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 3)
        ret = 0x80508004;
    else if (((st->flags >> 2) & 1) == 0)
        ret = 0x80508011;
    else
        ret = 0x80508007;
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003080.state = 1;
    return ret;
}

s32 sceMSAudioGetInitialEKB(void *a, void *b)
{
    if (a == NULL || b == NULL)
        return 0x8050800D;
    return sceMgrGetInitialEKB(a, b);
}
#endif

#if FW_VERSION < 201
s32 func_00005780(s32, MgSeqPage *, MgPoolEntry *, void *);
#endif

#if FW_VERSION < 151
s32 sceMSAudioFormatICV(void)
{
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 2)
        ret = 0x80508004;
    else if ((st->flags >> 1) & 1)
        ret = 0x8050800A;
    else if (st->flags & 1)
        ret = 0x8050800B;
    else if ((st->flags >> 2) & 1)
        ret = 0x80508007;
    else {
        ret = func_00005780(st->slots[0].id, &D_000031B8.seq, D_000031B8.pool, st);
        if (ret < 0) {
            ret = func_00000000(ret);
        } else {
            st->state = 3;
            ret = 0;
        }
    }
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003088 = 1;
    return ret;
}
#endif

#if FW_VERSION < 201
extern u8 D_000041B8[];
#endif

#if FW_VERSION < 151
s32 sceMSAudioGetICVInfo(u32 *out) {
    MsaudioState *st = &D_00003080;
    u8 *base;
    u8 *p;

    if (st->state < 2) {
        return 0x80508004;
    }
    if (out == NULL) {
        return 0x8050800D;
    }
    if ((st->flags >> 2) & 1) {
        return 0x80508007;
    }
    base = D_000041B8;
    p = base + 4;
    *out = p[3] + (p[2] << 8) + (p[1] << 16) + (base[4] << 24);
    return 0;
}

s32 func_0000570C(u32 buf) {
    s32 ret = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (*(u8 *)(i + buf + 8) != 0) {
            ret = -1;
            goto end;
        }
    }
    for (i = 0; i < 0xFD8; i++) {
        if (*(u8 *)(i + buf + 0x20) != 0) {
            ret = -1;
            goto end;
        }
    }
    for (i = 0; i < 4; i++) {
        if (*(u8 *)(i + buf + 0xFF8) != 0) {
            ret = -1;
            break;
        }
    }
end:
    return ret;
}

s32 func_00005780(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, void *a3) {
    u32 mac[2];
    u32 flags = 0;
#if FW_VERSION != 100
    u32 seqNum = 0;
#endif
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags = 3;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadSeqPage(a0, seq, 1);
            if (ret >= 0) {
                flags = 1;
            } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                flags = 3;
            } else {
                goto done;
            }
        } else {
            return ret;
        }
    }

    ret = sceMgrMSReadPoolPage(a0, pool, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags |= 0xC;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadPoolPage(a0, pool, 1);
            flags |= 4;
            if (ret < 0) {
                if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                    flags |= 8;
                } else {
                    goto done;
                }
            }
        } else {
            return ret;
        }
    }

    if (flags & 2) {
        memset(seq, 0, 0x1000);
        ret = sceMgrMSGetMediaID(a0, seq->mediaId);
        if (ret < 0) {
            return ret;
        }
    } else {
#if FW_VERSION == 100
        seq->seqNum.w = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(seq->seqNum.w) + 1);
#else
        seqNum = seq->seqNum.w;
        seqNum = __builtin_allegrex_wsbw(seqNum);
        seqNum++;
        seqNum = __builtin_allegrex_wsbw(seqNum);
        seq->seqNum.w = seqNum;
#endif
        memset(seq->macList, 0, 0xFD8);
    }

    if (flags & 8) {
        memset(pool, 0, 0x200);
    } else {
        memset(pool, 0, 0x20);
    }
#if FW_VERSION != 100
    pool->seqNum = seqNum;
#endif

    ret = func_00005A98(a0, (s32)mac, seq, (s32)a3, 1);
    if (ret < 0) {
        goto done;
    }

    sceKernelPowerLock(0);
#if FW_VERSION == 100
    ret = sceMgrMSInvalidateICV(a0);
#else
    ret = sceMgrMSInvalidateICV(a0, 1);
#endif
    if (ret < 0) {
        switch (ret) {
        case (s32)0x80504003:
        case (s32)0x80505003:
        case (s32)0x80505008:
            break;
        default:
            goto unlock_err;
        }
    }

    ret = sceMgrMSWriteSeqPage(a0, seq);
    if (ret < 0) {
        goto unlock_err;
    }

    ret = sceMgrMSWriteICV(a0, mac, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            goto unlock_err;
        }
        flags |= 0x10;
    }

    ret = sceMgrMSWritePoolPage(a0, pool);
    if (ret >= 0) {
        goto ok;
    }
    if ((flags & 0x10) == 0) {
        if (ret != (s32)0x80504000 && ret != (s32)0x80505003) {
            goto unlock_err;
        }
        goto ok;
    }

unlock_err:
    sceKernelPowerUnlock(0);
    return ret;

ok:
    sceKernelPowerUnlock(0);
    ret = 0;
done:
    return ret;
}

s32 func_00005A98(s32 a0, s32 a1, MgSeqPage *seq, s32 a3, s32 a4) {
    u64 kc;
    u64 iv;
    s32 k1, k2;
    s32 ret;

    k1 = sceMgrAllocKeyReg(1);
    if (k1 < 0) {
        ret = k1;
        goto free_k1;
    }
    k2 = sceMgrAllocKeyReg(2);
    if (k2 < 0) {
        ret = k2;
        goto free_k2;
    }
    ((u32 *)&iv)[0] = 0;
    ((u32 *)&iv)[1] = 0;
    if (a4 != 0) {
        ret = sceMgrRandom(seq, a3);
        if (ret < 0) {
            goto free_k2;
        }
    }
    if (sceMgr_driver_016A843B(a0, &kc, seq) < 0) {
        ret = k1;
        goto free_k2;
    }
    sceKernelPowerLock(0);
    ret = sceMgrDecryptKcWithKse(k1, &kc);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateKb(k2, &iv, &iv, k1);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateMACWithKbCBC(a1, seq->macList, &iv, 0xFE0, k2);
    if (ret >= 0) {
        goto ok;
    }
unlock:
    sceKernelPowerUnlock(0);
    goto free_k2;
ok:
    sceKernelPowerUnlock(0);
    ret = 0;
free_k2:
    if (k2 >= 0) {
        s32 r = sceMgrFreeKeyReg(k2);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
free_k1:
    if (k1 >= 0) {
        s32 r = sceMgrFreeKeyReg(k1);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
    return ret;
}

s32 func_00005C18(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5)
{
    s32 failed;
    s32 reg;
    s32 ret;
    s32 r;

    reg = sceMgrAllocKeyReg(0);
    /* FAKE: behaviour-preserving temps, steer regalloc */
    r = 0;
    r = reg < r;
    failed = r;
    ret = reg;
    if (failed)
        goto out;
    if (a5 != 0) {
        ret = sceMgrRandom(pool->key, a3);
        if (ret < 0)
            goto out;
        ret = sceMgrRandom(pool->key + 8, a3);
        if (ret < 0)
            goto out;
    }
    ret = sceMgrDecryptKicv(reg, pool->key, a4);
    if (ret < 0)
        goto out;
    ret = sceMgrGenerateICV(a0, seq->macList, 0, 0xFE0, reg);
    if (ret > 0)
        ret = 0;
out:
    if (reg >= 0) {
        r = sceMgrFreeKeyReg(reg);
        if (r < 0) {
            if (ret >= 0)
                ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern u32 D_00008060;
#endif

#if FW_VERSION < 151
s32 func_00005D30(s32 a0, MgSeqPage *seq, s32 a2) {
    u32 mac[2];
    s32 flag = 0;
    s32 ret;

    D_00008060 = -1;
    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret == (s32)0x80505008) {
        ret = 5;
        goto done;
    }
    if (ret >= 0) {
        ret = func_00005A98(a0, (s32)mac, seq, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSCheckICV(a0, mac);
        if (ret > (s32)0x80505007) {
            return ret;
        }
        if (ret >= (s32)0x80505006) {
            ret = 1;
            goto done;
        }
        if (ret != (s32)0x80503003) {
            goto done;
        }
        D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }
    ret = sceMgrMSReadSeqPage(a0, seq, 1);
    if (ret >= 0) {
        if (flag == 1) {
            D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
        }
        ret = func_00005A98(a0, (s32)mac, seq, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSWriteICV(a0, mac, 0);
        if (ret < 0) {
            if (ret == (s32)0x80505006 || ret == (s32)0x80505007 || ret == (s32)0x80505003) {
                ret = 1;
            }
            goto done;
        }
        ret = sceMgrMSCompareICV(a0);
        if (ret == (s32)0x80503003) {
            ret = 1;
        } else if (ret >= 0) {
            ret = 2;
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = 1;
        }
    }
done:
    return ret;
}

s32 func_00005F4C(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4) {
    u8 mediaId[16];
    u64 mac;
    s32 flag;
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret >= 0) {
        flag = 0;
        ret = sceMgrMSReadPoolPage(a0, pool, 0);
        if (ret >= 0) {
            if (__builtin_allegrex_wsbw(pool->ekbVersion) != 0) {
                if (memcmp(&seq->seqNum, pool, 4) != 0) {
                    ret = 0x80503003;
                    goto done;
                }
                ret = func_00005C18((s32)&mac, seq, pool, a3, a4, 0);
                if (ret < 0) {
                    goto done;
                }
                ret = sceMgrMSGetMediaID(a0, mediaId);
                if (ret < 0) {
                    goto done;
                }
                if (memcmp(pool->icv, &mac, 8) == 0) {
                    ret = 0;
                    goto done;
                }
            } else {
                if (func_0000570C((u32)seq) == 0) {
                    ret = 0;
                    goto done;
                }
            }
            D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
        } else {
            if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
            } else {
                goto done;
            }
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }

    ret = sceMgrMSReadSeqPage(a0, seq, 1);
    if (ret < 0) {
        goto err1;
    }
    if (flag == 1) {
        D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
    }
    ret = sceMgrMSReadPoolPage(a0, pool, 1);
    if (ret < 0) {
        goto err1;
    }
    if (__builtin_allegrex_wsbw(pool->ekbVersion) != 0) {
        if (memcmp(&seq->seqNum, pool, 4) != 0) {
            ret = 0x80503003;
            goto done;
        }
        ret = func_00005C18((s32)&mac, seq, pool, a3, a4, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSGetMediaID(a0, mediaId);
        if (ret < 0) {
            goto done;
        }
        if (memcmp(pool->icv, &mac, 8) == 0) {
            ret = 4;
            goto done;
        }
    } else {
        if (func_0000570C((u32)seq) == 0) {
            ret = 4;
            goto done;
        }
    }
    ret = 0x80503003;
    goto done;

err1:
    if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
        ret = 0x80503003;
    }
done:
    return ret;
}

s32 func_000061E4(s32 id, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5)
{
    extern u32 D_00008060;
    u32 mac[4];
    s32 ret;
#if FW_VERSION != 100
    s32 flag = 0;
#endif
    u32 v;

    ret = sceMgrMSReadSeqPage(id, seq, 1);
    if (ret < 0)
        goto end;
    ret = 0x80503003;
    if (D_00008060 == -1)
        goto end;
    v = __builtin_allegrex_wsbw(D_00008060 + 1);
    D_00008060 = v;
    seq->seqNum.w = v;
    ret = func_00005A98(id, (s32)mac, seq, a3, 1);
    if (ret < 0)
        goto end;
    sceKernelPowerLock(0);
#if FW_VERSION == 100
    ret = sceMgrMSInvalidateICV(id);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        if (ret == (s32)0x80505006 || ret == (s32)0x80505007)
            ret = 0;
        goto end;
    }
    ret = sceMgrMSWriteSeqPage(id, seq);
    if (ret >= 0) {
        ret = sceMgrMSWriteICV(id, mac, 1);
        if (ret < 0) {
            if (ret != (s32)0x80505003)
                goto unlock;
        }
        ret = func_0000637C(id, seq, pool, a3, a4, a5);
    }
unlock:
    sceKernelPowerUnlock(0);
#else
    ret = sceMgrMSInvalidateICV(id, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            sceKernelPowerUnlock(0);
            if (ret == (s32)0x80505006 || ret == (s32)0x80505007)
                ret = 0;
            goto end;
        }
    }
    ret = sceMgrMSWriteSeqPage(id, seq);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        return ret;
    }
    ret = sceMgrMSWriteICV(id, mac, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            sceKernelPowerUnlock(0);
            return ret;
        }
        flag = 0x10;
    }
    ret = func_0000637C(id, seq, pool, a3, a4, a5);
    sceKernelPowerUnlock(0);
    if (flag == 0)
        ret = 0;
#endif
end:
    return ret;
}

s32 func_0000637C(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 kicv, s32 rnd)
{
	u32 tmp[2];
	s32 ret;
	s32 skip;

	skip = (kicv < 0 || rnd == 0);
	ret = 0;
	if (!skip) {
		pool->seqNum = seq->seqNum.w;
		if (kicv >= 0) {
			ret = func_00005C18((s32)tmp, seq, pool, a3, kicv, 1);
			if (ret < 0)
				return ret;
			pool->icv[0] = tmp[0];
			pool->icv[1] = tmp[1];
		}
		pool->ekbVersion = rnd;
		ret = sceMgrMSWritePoolPage(a0, pool);
		if (ret > skip)
			ret = skip;
	}
	return ret;
}

INCLUDE_RODATA("nonmatchings/msaudio_icvn", D_00003050);

s32 func_00006414(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5) {
    s32 ret = func_00005D30(a0, seq, a3);

    if (ret == 1) {
        if (a4 < 0 || a5 == 0) {
            ret = 0x80503003;
        } else {
            ret = func_00005F4C(a0, seq, pool, a3, a4);
        }
    }
    if ((u32)ret >= 6) {
        goto done;
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 1:
        break;
    case 2:
    case 4:
        ret = func_000061E4(a0, seq, pool, a3, a4, a5);
        if (ret == (s32)0x80505006 || ret == (s32)0x80505007) {
            ret = 1;
        }
        break;
    case 5:
        ret = func_00005780(a0, seq, pool, a3);
        break;
    case 3:
        ret = 0x80503003;
        break;
    }
done:
    return ret;
}
#endif

#if FW_VERSION == 151 || FW_VERSION == 152

#if FW_VERSION == 151
s32 sceMSAudioCalculateICVn(void)
{
    s32 ret = 0x80508004;

    if (D_00003080.state >= 3) {
        ret = -((D_00003080.flags >> 2) & 1) & -10;
        ret = 0x80508011 + ret;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceMSAudioCalculateICVn(void) {
    u32 oldK1 = shiftK1();
    s32 ret = 0x80508004;

    if (D_00003080.state >= 3) {
        ret = 0x80508011;
        if ((D_00003080.flags >> 2) & 1)
            ret = 0x80508007;
    }
    setK1(oldK1);
    return ret;
}
#endif


#if FW_VERSION == 151
s32 sceMSAudioUpdateIBD(void)
{
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 3)
        ret = 0x80508004;
    else if (((st->flags >> 2) & 1) == 0)
        ret = 0x80508011;
    else
        ret = 0x80508007;
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003080.state = 1;
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceMSAudioUpdateIBD(void) {
    u32 oldK1 = shiftK1();
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 3)
        ret = 0x80508004;
    else if (((st->flags >> 2) & 1) == 0)
        ret = 0x80508011;
    else
        ret = 0x80508007;
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003080.state = 1;
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 151
s32 sceMSAudioGetInitialEKB(void *a, void *b)
{
    if (a == NULL || b == NULL)
        return 0x8050800D;
    return sceMgrGetInitialEKB(a, b);
}
#endif

#if FW_VERSION == 152
s32 sceMSAudioGetInitialEKB(void *a, u32 b) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;

    if (a == NULL || b == 0) {
        ret = 0x8050800D;
    } else if (k1IsUserMode() && (s32)((u32)a | b | ((u32)a + b)) < 0) {
        ret = 0x80000023;
    } else {
        ret = sceMgrGetInitialEKB(a, (void *)b);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
extern u32 D_00008060;
#endif

#if FW_VERSION == 151
s32 func_00005780(s32, MgSeqPage *, MgPoolEntry *, void *);

s32 sceMSAudioFormatICV(void)
{
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 2)
        ret = 0x80508004;
    else if ((st->flags >> 1) & 1)
        ret = 0x8050800A;
    else if (st->flags & 1)
        ret = 0x8050800B;
    else if ((st->flags >> 2) & 1)
        ret = 0x80508007;
    else {
        ret = func_00005780(st->slots[0].id, &D_000031B8.seq, D_000031B8.pool, st);
        if (ret < 0) {
            ret = func_00000000(ret);
        } else {
            st->state = 3;
            ret = 0;
        }
    }
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003088 = 1;
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceMSAudioFormatICV(void) {
    u32 oldK1 = shiftK1Noreorder();
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 2)
        ret = 0x80508004;
    else if ((st->flags >> 1) & 1)
        ret = 0x8050800A;
    else if (st->flags & 1)
        ret = 0x8050800B;
    else if ((st->flags >> 2) & 1)
        ret = 0x80508007;
    else {
        ret = func_00005780(st->slots[0].id, &D_000031B8.seq, D_000031B8.pool, st);
        if (ret < 0) {
            ret = func_00000000(ret);
        } else {
            st->state = 3;
            ret = 0;
        }
    }
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003488 = 1;
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 151
s32 sceMSAudioGetICVInfo(u32 *out) {
    MsaudioState *st = &D_00003080;
    u8 *base;
    u8 *p;

    if (st->state < 2) {
        return 0x80508004;
    }
    if (out == NULL) {
        return 0x8050800D;
    }
    if ((st->flags >> 2) & 1) {
        return 0x80508007;
    }
    base = D_000041B8;
    p = base + 4;
    *out = p[3] + (p[2] << 8) + (p[1] << 16) + (base[4] << 24);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceMSAudioGetICVInfo(u32 *out) {
    u32 oldK1 = shiftK1();
    u8 *base;
    u8 *p;
    s32 ret;

    if (D_00003080.state < 2) {
        ret = 0x80508004;
        goto out;
    }
    if (out == NULL) {
        ret = 0x8050800D;
        goto out;
    }
    if (k1IsUserMode() && (s32)out < 0) {
        ret = 0x80000023;
        goto out;
    }
    ret = 0;
    if ((D_00003080.flags >> 2) & 1) {
        ret = 0x80508007;
        goto out;
    }
    base = D_000041B8;
    p = base + 4;
    *out = p[3] + (p[2] << 8) + (p[1] << 16) + (base[4] << 24);
out:
    setK1(oldK1);
    return ret;
}
#endif




#if FW_VERSION >= 151
s32 func_0000570C(u32 buf) {
    s32 ret = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (*(u8 *)(i + buf + 8) != 0) {
            ret = -1;
            goto end;
        }
    }
    for (i = 0; i < 0xFD8; i++) {
        if (*(u8 *)(i + buf + 0x20) != 0) {
            ret = -1;
            goto end;
        }
    }
    for (i = 0; i < 4; i++) {
        if (*(u8 *)(i + buf + 0xFF8) != 0) {
            ret = -1;
            break;
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00005780(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, void *a3) {
    u32 mac[2];
    u32 flags = 0;
#if FW_VERSION != 100
    u32 seqNum = 0;
#endif
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags = 3;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadSeqPage(a0, seq, 1);
            if (ret >= 0) {
                flags = 1;
            } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                flags = 3;
            } else {
                goto done;
            }
        } else {
            return ret;
        }
    }

    ret = sceMgrMSReadPoolPage(a0, pool, 0);
    if (ret < 0) {
        if (ret == (s32)0x80505008) {
            flags |= 0xC;
        } else if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = sceMgrMSReadPoolPage(a0, pool, 1);
            flags |= 4;
            if (ret < 0) {
                if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                    flags |= 8;
                } else {
                    goto done;
                }
            }
        } else {
            return ret;
        }
    }

    if (flags & 2) {
        memset(seq, 0, 0x1000);
        ret = sceMgrMSGetMediaID(a0, seq->mediaId);
        if (ret < 0) {
            return ret;
        }
    } else {
#if FW_VERSION == 100
        seq->seqNum.w = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(seq->seqNum.w) + 1);
#else
        seqNum = seq->seqNum.w;
        seqNum = __builtin_allegrex_wsbw(seqNum);
        seqNum++;
        seqNum = __builtin_allegrex_wsbw(seqNum);
        seq->seqNum.w = seqNum;
#endif
        memset(seq->macList, 0, 0xFD8);
    }

    if (flags & 8) {
        memset(pool, 0, 0x200);
    } else {
        memset(pool, 0, 0x20);
    }
#if FW_VERSION != 100
    pool->seqNum = seqNum;
#endif

    ret = func_00005A98(a0, (s32)mac, seq, (s32)a3, 1);
    if (ret < 0) {
        goto done;
    }

    sceKernelPowerLock(0);
#if FW_VERSION == 100
    ret = sceMgrMSInvalidateICV(a0);
#else
    ret = sceMgrMSInvalidateICV(a0, 1);
#endif
    if (ret < 0) {
        switch (ret) {
        case (s32)0x80504003:
        case (s32)0x80505003:
        case (s32)0x80505008:
            break;
        default:
            goto unlock_err;
        }
    }

    ret = sceMgrMSWriteSeqPage(a0, seq);
    if (ret < 0) {
        goto unlock_err;
    }

    ret = sceMgrMSWriteICV(a0, mac, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            goto unlock_err;
        }
        flags |= 0x10;
    }

    ret = sceMgrMSWritePoolPage(a0, pool);
    if (ret >= 0) {
        goto ok;
    }
    if ((flags & 0x10) == 0) {
        if (ret != (s32)0x80504000 && ret != (s32)0x80505003) {
            goto unlock_err;
        }
        goto ok;
    }

unlock_err:
    sceKernelPowerUnlock(0);
    return ret;

ok:
    sceKernelPowerUnlock(0);
    ret = 0;
done:
    return ret;
}
#endif


#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00005A98(s32 a0, s32 a1, MgSeqPage *seq, s32 a3, s32 a4) {
    u64 kc;
    u64 iv;
    s32 k1, k2;
    s32 ret;

    k1 = sceMgrAllocKeyReg(1);
    if (k1 < 0) {
        ret = k1;
        goto free_k1;
    }
    k2 = sceMgrAllocKeyReg(2);
    if (k2 < 0) {
        ret = k2;
        goto free_k2;
    }
    ((u32 *)&iv)[0] = 0;
    ((u32 *)&iv)[1] = 0;
    if (a4 != 0) {
        ret = sceMgrRandom(seq, a3);
        if (ret < 0) {
            goto free_k2;
        }
    }
    if (sceMgr_driver_016A843B(a0, &kc, seq) < 0) {
        ret = k1;
        goto free_k2;
    }
    sceKernelPowerLock(0);
    ret = sceMgrDecryptKcWithKse(k1, &kc);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateKb(k2, &iv, &iv, k1);
    if (ret < 0) {
        goto unlock;
    }
    ret = sceMgrGenerateMACWithKbCBC(a1, seq->macList, &iv, 0xFE0, k2);
    if (ret >= 0) {
        goto ok;
    }
unlock:
    sceKernelPowerUnlock(0);
    goto free_k2;
ok:
    sceKernelPowerUnlock(0);
    ret = 0;
free_k2:
    if (k2 >= 0) {
        s32 r = sceMgrFreeKeyReg(k2);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
free_k1:
    if (k1 >= 0) {
        s32 r = sceMgrFreeKeyReg(k1);
        if (r < 0) {
            if (ret >= 0) {
                ret = r;
            }
        }
    }
    return ret;
}
#endif


#if FW_VERSION >= 151
s32 func_00005C18(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5)
{
    s32 failed;
    s32 reg;
    s32 ret;
    s32 r;

    reg = sceMgrAllocKeyReg(0);
    /* FAKE: behaviour-preserving temps, steer regalloc */
    r = 0;
    r = reg < r;
    failed = r;
    ret = reg;
    if (failed)
        goto out;
    if (a5 != 0) {
        ret = sceMgrRandom(pool->key, a3);
        if (ret < 0)
            goto out;
        ret = sceMgrRandom(pool->key + 8, a3);
        if (ret < 0)
            goto out;
    }
    ret = sceMgrDecryptKicv(reg, pool->key, a4);
    if (ret < 0)
        goto out;
    ret = sceMgrGenerateICV(a0, seq->macList, 0, 0xFE0, reg);
    if (ret > 0)
        ret = 0;
out:
    if (reg >= 0) {
        r = sceMgrFreeKeyReg(reg);
        if (r < 0) {
            if (ret >= 0)
                ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
s32 func_00005D30(s32 a0, MgSeqPage *seq, s32 a2) {
    u32 mac[2];
    s32 flag = 0;
    s32 ret;

    D_00008060 = -1;
    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret == (s32)0x80505008) {
        ret = 5;
        goto done;
    }
    if (ret >= 0) {
        ret = func_00005A98(a0, (s32)mac, seq, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSCheckICV(a0, mac);
        if (ret > (s32)0x80505007) {
            return ret;
        }
        if (ret >= (s32)0x80505006) {
            ret = 1;
            goto done;
        }
        if (ret != (s32)0x80503003) {
            goto done;
        }
        D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }
    ret = sceMgrMSReadSeqPage(a0, seq, 1);
    if (ret >= 0) {
        if (flag == 1) {
            D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
        }
        ret = func_00005A98(a0, (s32)mac, seq, a2, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSWriteICV(a0, mac, 0);
        if (ret < 0) {
            if (ret == (s32)0x80505006 || ret == (s32)0x80505007 || ret == (s32)0x80505003) {
                ret = 1;
            }
            goto done;
        }
        ret = sceMgrMSCompareICV(a0);
        if (ret == (s32)0x80503003) {
            ret = 1;
        } else if (ret >= 0) {
            ret = 2;
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            ret = 1;
        }
    }
done:
    return ret;
}
#endif


#if FW_VERSION == 151 || FW_VERSION == 152
s32 func_00005F4C(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4) {
    u8 mediaId[16];
    u64 mac;
    s32 flag;
    s32 ret;

    ret = sceMgrMSReadSeqPage(a0, seq, 0);
    if (ret >= 0) {
        flag = 0;
        ret = sceMgrMSReadPoolPage(a0, pool, 0);
        if (ret >= 0) {
            if (__builtin_allegrex_wsbw(pool->ekbVersion) != 0) {
                if (memcmp(&seq->seqNum, pool, 4) != 0) {
                    ret = 0x80503003;
                    goto done;
                }
                ret = func_00005C18((s32)&mac, seq, pool, a3, a4, 0);
                if (ret < 0) {
                    goto done;
                }
                ret = sceMgrMSGetMediaID(a0, mediaId);
                if (ret < 0) {
                    goto done;
                }
                if (memcmp(pool->icv, &mac, 8) == 0) {
                    ret = 0;
                    goto done;
                }
            } else {
                if (func_0000570C((u32)seq) == 0) {
                    ret = 0;
                    goto done;
                }
            }
            D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
        } else {
            if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
                D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
            } else {
                goto done;
            }
        }
    } else {
        if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
            flag = 1;
        } else {
            goto done;
        }
    }

    ret = sceMgrMSReadSeqPage(a0, seq, 1);
    if (ret < 0) {
        goto err1;
    }
    if (flag == 1) {
        D_00008060 = __builtin_allegrex_wsbw(seq->seqNum.w);
    }
    ret = sceMgrMSReadPoolPage(a0, pool, 1);
    if (ret < 0) {
        goto err1;
    }
    if (__builtin_allegrex_wsbw(pool->ekbVersion) != 0) {
        if (memcmp(&seq->seqNum, pool, 4) != 0) {
            ret = 0x80503003;
            goto done;
        }
        ret = func_00005C18((s32)&mac, seq, pool, a3, a4, 0);
        if (ret < 0) {
            goto done;
        }
        ret = sceMgrMSGetMediaID(a0, mediaId);
        if (ret < 0) {
            goto done;
        }
        if (memcmp(pool->icv, &mac, 8) == 0) {
            ret = 4;
            goto done;
        }
    } else {
        if (func_0000570C((u32)seq) == 0) {
            ret = 4;
            goto done;
        }
    }
    goto err_3003;

err1:
    if (ret == (s32)0x80504003 || ret == (s32)0x80505003) {
        goto err_3003;
    }
    goto done;
err_3003:
    ret = 0x80503003;
done:
    return ret;
}
#endif


#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000061E4(s32 id, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5)
{
    extern u32 D_00008060;
    u32 mac[4];
    s32 ret;
#if FW_VERSION != 100
    s32 flag = 0;
#endif
    u32 v;

    ret = sceMgrMSReadSeqPage(id, seq, 1);
    if (ret < 0)
        goto end;
    ret = 0x80503003;
    if (D_00008060 == -1)
        goto end;
    v = __builtin_allegrex_wsbw(D_00008060 + 1);
    D_00008060 = v;
    seq->seqNum.w = v;
    ret = func_00005A98(id, (s32)mac, seq, a3, 1);
    if (ret < 0)
        goto end;
    sceKernelPowerLock(0);
#if FW_VERSION == 100
    ret = sceMgrMSInvalidateICV(id);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        if (ret == (s32)0x80505006 || ret == (s32)0x80505007)
            ret = 0;
        goto end;
    }
    ret = sceMgrMSWriteSeqPage(id, seq);
    if (ret >= 0) {
        ret = sceMgrMSWriteICV(id, mac, 1);
        if (ret < 0) {
            if (ret != (s32)0x80505003)
                goto unlock;
        }
        ret = func_0000637C(id, seq, pool, a3, a4, a5);
    }
unlock:
    sceKernelPowerUnlock(0);
#else
    ret = sceMgrMSInvalidateICV(id, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            sceKernelPowerUnlock(0);
            if (ret == (s32)0x80505006 || ret == (s32)0x80505007)
                ret = 0;
            goto end;
        }
    }
    ret = sceMgrMSWriteSeqPage(id, seq);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        return ret;
    }
    ret = sceMgrMSWriteICV(id, mac, 1);
    if (ret < 0) {
        if (ret != (s32)0x80505003) {
            sceKernelPowerUnlock(0);
            return ret;
        }
        flag = 0x10;
    }
    ret = func_0000637C(id, seq, pool, a3, a4, a5);
    sceKernelPowerUnlock(0);
    if (flag == 0)
        ret = 0;
#endif
end:
    return ret;
}
#endif


#if FW_VERSION >= 151
s32 func_0000637C(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 kicv, s32 rnd)
{
	u32 tmp[2];
	s32 ret;
	s32 skip;

	skip = (kicv < 0 || rnd == 0);
	ret = 0;
	if (!skip) {
		pool->seqNum = seq->seqNum.w;
		if (kicv >= 0) {
			ret = func_00005C18((s32)tmp, seq, pool, a3, kicv, 1);
			if (ret < 0)
				return ret;
			pool->icv[0] = tmp[0];
			pool->icv[1] = tmp[1];
		}
		pool->ekbVersion = rnd;
		ret = sceMgrMSWritePoolPage(a0, pool);
		if (ret > skip)
			ret = skip;
	}
	return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msaudio_icvn", D_00003050);

s32 func_00006414(s32 a0, MgSeqPage *seq, MgPoolEntry *pool, s32 a3, s32 a4, s32 a5) {
    s32 ret = func_00005D30(a0, seq, a3);

    if (ret == 1) {
        if (a4 < 0 || a5 == 0) {
            ret = 0x80503003;
        } else {
            ret = func_00005F4C(a0, seq, pool, a3, a4);
        }
    }
    if ((u32)ret >= 6) {
        goto done;
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 1:
        break;
    case 2:
    case 4:
        ret = func_000061E4(a0, seq, pool, a3, a4, a5);
        if (ret == (s32)0x80505006 || ret == (s32)0x80505007) {
            ret = 1;
        }
        break;
    case 5:
        ret = func_00005780(a0, seq, pool, a3);
        break;
    case 3:
        ret = 0x80503003;
        break;
    }
done:
    return ret;
}
#endif

#endif
