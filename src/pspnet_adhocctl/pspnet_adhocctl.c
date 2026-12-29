/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
/* cst[100,102,103]: unmerged */
#include "common.h"
#include "pspnet_adhocctl_decls.h"
#include "pspnet_adhocctl_tony.h"

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005D84);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005D88);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005D98);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005DA8);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005DC0);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005DD4);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005DE4);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005DF0);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005E00);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005E10);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005E28);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005E40);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005E54);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005E64);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005E74);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005F3C);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005F50);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005F90);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005F94);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005F9C);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005FE8);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00005FF0);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006010);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_0000603C);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006088);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_0000608C);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006094);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006098);
#endif

#if FW_VERSION < 201
int sceNetAdhocctlInit(int stacksize, int prio, const struct SceNetAdhocctlAdhocId *adhoc_id)
{
	int ret;
	int i;

	ret = ERR_ALREADY_INITIALIZED;
	if (D_000062B0 <= 0) {
		if (stacksize == 0 || prio < 0)
			goto invalid;
		if (adhoc_id == NULL)
			goto invalid;
		ret = ERR_INVALID_ARG;
#if FW_VERSION == 100
		if ((unsigned int)adhoc_id->type >= 2 && adhoc_id->type != 0x80)
			goto err;
#else
		if ((unsigned int)adhoc_id->type >= 3)
			goto err;
#endif
		for (i = 0; i < 9; i++) {
			if (adhoc_id->data[i] == '\0')
				goto invalid;
		}
#if FW_VERSION >= 150
		ret = func_0000184C(stacksize, prio, adhoc_id);
#else
		ret = func_00001720(stacksize, prio, adhoc_id);
#endif
		if (ret >= 0) {
			D_000062B0 = 1;
			return ret;
		}
	}
err:
	func_000018F8();
	D_000062B0 = 0;
	return ret;
invalid:
	ret = ERR_INVALID_ARG;
	goto err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlInit);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlJoin);
#endif

#if FW_VERSION < 201
static __inline__ __attribute__((always_inline)) int check_group_name(const struct SceNetAdhocctlGroupName *group_name)
{
	int i;

	for (i = 0; i < 8; i++) {
		if (group_name->data[i] == '\0')
			break;
		if (!isalnum(group_name->data[i]))
			return ERR_INVALID_ARG;
	}
	return i;
}
#endif

#if FW_VERSION < 150
int sceNetAdhocctlCreateEnterGameMode(const struct SceNetAdhocctlGroupName *group_name, int game_type, int num, const struct SceNetEtherAddr *macs, int timeout, int flags)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		if (group_name == NULL || game_type >= 2 || game_type < 1 || num < 2 || num > 16 || macs == NULL) {
			ret = ERR_INVALID_ARG;
			goto end;
		}
		if ((ret = check_group_name(group_name)) >= 0) {
			if (D_00006144[game_type].max < num)
				ret = ERR_INVALID_ARG;
			else
				ret = func_00002D28(group_name, num, macs, &D_00006144[game_type], timeout, flags);
		}
	}
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int sceNetAdhocctlCreateEnterGameMode(const struct SceNetAdhocctlGroupName *group_name, int game_type, int num, const struct SceNetEtherAddr *macs, int timeout, int flags)
{
	int ret;
	int i;

	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	if (group_name == NULL || (u32)(game_type - 1) >= 3 || num < 2 || num > 16 || macs == NULL)
		return ERR_INVALID_ARG;
	for (i = 0; i < 8; i++) {
		if (group_name->data[i] == '\0')
			break;
		if (!isalnum(group_name->data[i]))
			return ERR_INVALID_ARG;
	}
	if (i < 0)
		return i;
	if (D_00006144[game_type].max < num)
		return ERR_INVALID_ARG;
	return func_00002D28(group_name, num, macs, &D_00006144[game_type], timeout, flags);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlCreateEnterGameMode);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlJoinEnterGameMode);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetPeerList);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetPeerInfo);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetAddrByName);
#else
s32 sceNetAdhocctlTerm(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (D_000062B0 != 0) {
        temp_v0 = func_000018F8();
        if (temp_v0 >= 0) {
            D_000062B0 = 0;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlTerm);
#else
int sceNetAdhocctlConnect(const struct SceNetAdhocctlGroupName *group_name)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		if (group_name == NULL || (ret = check_group_name(group_name)) >= 0)
			ret = func_00001BE8(group_name);
	}
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlConnect);
#else
int sceNetAdhocctlCreate(const struct SceNetAdhocctlGroupName *group_name)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		if (group_name == NULL || (ret = check_group_name(group_name)) >= 0)
			ret = func_00001C5C(group_name);
	}
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlCreate);
#else
int sceNetAdhocctlJoin(const struct SceNetAdhocctlScanInfo *scan_info)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		ret = ERR_INVALID_ARG;
		if (scan_info != NULL) {
			if (&scan_info->group_name == NULL || (ret = check_group_name(&scan_info->group_name)) >= 0)
				ret = func_00001CD0(scan_info);
		}
	}
	return ret;
}

int sceNetAdhocctlJoinEnterGameMode(const struct SceNetAdhocctlGroupName *group_name, const struct SceNetEtherAddr *host, int timeout, int flags)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		if (group_name == NULL || host == NULL)
			ret = ERR_INVALID_ARG;
		else if ((ret = check_group_name(group_name)) >= 0)
			ret = func_00002E3C(group_name, host, D_00006144, timeout, flags);
	}
	return ret;
}

int sceNetAdhocctlScan(void)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	return func_00002F2C();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlScan);
#else
int sceNetAdhocctlDisconnect(void)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	return func_000020A8();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlDisconnect);
#else
int sceNetAdhocctlExitGameMode(void)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	return func_000020F0();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlExitGameMode);
#else
int sceNetAdhocctlAddHandler(sceNetAdhocctlHandler handler, void *arg)
{
	int ret;
	int id;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		ret = ERR_INVALID_ARG;
		if (handler != NULL) {
			ret = func_00002138(handler, arg, &id);
			if (ret >= 0)
				ret = id;
		}
	}
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlAddHandler);
#else
int sceNetAdhocctlDelHandler(int id)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	return func_0000220C(id);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlDelHandler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetAdhocctlGetState(s32 *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_000062B0 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = func_000023B4(arg0);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION < 150
s32 sceNetAdhocctlGetState(s32 *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_000062B0 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = _sce_pspnet_adhocctl_get_state(arg0);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetAdhocctlGetState(s32 *arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0xBF0) {
        var_a1 = 0x80410B08;
        if (D_00005960 != 0) {
            var_a1 = 0x80410B04;
            if (arg0 != NULL) {
                var_a1 = func_000023B4(arg0);
            }
        }
        var_v1 = var_a1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocctlGetState(s32 *arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0x80410005;
    if (sceKernelCheckThreadStack() >= 0xBF0) {
        var_a1 = 0x80410B08;
        if (D_000062B0 != 0) {
            var_a1 = 0x80410B04;
            if (arg0 != NULL) {
                var_a1 = func_000030BC(arg0);
            }
        }
        var_v1 = var_a1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetAdhocId);
#else
s32 sceNetAdhocctlGetAdhocId(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_000062B0 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = func_000022A4(arg0);
        }
    }
    return var_v0;
}

int sceNetAdhocctlGetPeerList(int *buflen, void *buf)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		if (buflen == NULL)
			ret = ERR_INVALID_ARG;
		else if (*buflen < 0)
			ret = ERR_INVALID_ARG;
		else
			ret = _sce_pspnet_adhoc_prp_get_peer_list(buflen, buf);
	}
	return ret;
}

int sceNetAdhocctlGetAddrByName(const struct SceNetAdhocctlNickname *nickname, int *buflen, void *buf)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		if (nickname == NULL || buflen == NULL)
			ret = ERR_INVALID_ARG;
		else if (*buflen < 0)
			ret = ERR_INVALID_ARG;
		else
			ret = _sce_pspnet_adhoc_prp_get_addr_by_name(nickname, buflen, buf);
	}
	return ret;
}

int sceNetAdhocctlGetNameByAddr(const struct SceNetEtherAddr *addr, struct SceNetAdhocctlNickname *nickname)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	if (addr == NULL || nickname == NULL)
		return ERR_INVALID_ARG;
	return _sce_pspnet_adhoc_prp_get_name_by_addr(addr, nickname);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetNameByAddr);
#else
s32 sceNetAdhocctlGetParameter(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_000062B0 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = func_000022D4(arg0);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetParameter);
#else
int sceNetAdhocctlGetScanInfo(int *buflen, void *buf)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	return func_000019B8(buflen, buf);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetScanInfo);
#else
s32 sceNetAdhocctlGetGameModeInfo(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_000062B0 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = func_00003190(arg0);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlGetGameModeInfo);
#else
int sceNetAdhocctl_lib_EFA6AEAF(const struct gm_param *param, int num, const struct SceNetEtherAddr *macs, int timeout, int flags)
{
	int ret;

	ret = 0;
	if (D_000062B0 == 0) {
		ret = ERR_NOT_INITIALIZED;
		goto end;
	}
	if (param == NULL) {
		ret = ERR_INVALID_ARG;
		goto end;
	}
	func_00002D28(NULL, num, macs, param, timeout, flags | 1);
end:
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctl_lib_EFA6AEAF);
#else
int sceNetThreadExitDeleteEventFlag(const struct gm_param *param, const struct SceNetEtherAddr *host, int timeout, int flags)
{
	int ret;

	ret = 0;
	if (D_000062B0 == 0) {
		ret = ERR_NOT_INITIALIZED;
		goto end;
	}
	if (param == NULL) {
		ret = ERR_INVALID_ARG;
		goto end;
	}
	func_00002E3C(NULL, host, param, timeout, flags | 1);
end:
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetThreadExitDeleteEventFlag);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int sceNetAdhocctlAddInternalHandler(sceNetAdhocctlHandler handler, void *arg)
{
	int ret;

	ret = ERR_NOT_INITIALIZED;
	if (D_000062B0 != 0) {
		ret = ERR_INVALID_ARG;
		if (handler != NULL)
#if FW_VERSION < 150
			ret = func_00002484(handler, arg);
#else
			ret = func_000024FC(handler, arg);
#endif
	}
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlAddInternalHandler);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
int LinkDiscoverSkip(void)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	return func_00002528();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int LinkDiscoverSkip(void)
{
	if (D_000062B0 == 0)
		return ERR_NOT_INITIALIZED;
	return func_0000258C();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", LinkDiscoverSkip);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetAdhocctl_lib_CDEA7ACB(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_00005960 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = func_00002AE0(arg0);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
s32 sceNetAdhocctl_lib_CDEA7ACB(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_000062B0 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = func_00003270(arg0);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetAdhocctl_lib_CDEA7ACB(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80410B08;
    if (D_000062B0 != 0) {
        var_v0 = 0x80410B04;
        if (arg0 != NULL) {
            var_v0 = func_00002650(arg0);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctl_lib_1A2B6D03);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void sceNetAdhocctlRequestSuspend(void) {
    func_0000338C();
}
#endif

#if FW_VERSION >= 282
void sceNetAdhocctlRequestSuspend(void) {
    func_00003360();
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", sceNetAdhocctlHostDiscoverStart);
#endif

#if FW_VERSION < 201
int func_00000F98(struct adhocctl_ctx *p)
{
    struct adhocctl_ssid ssid;
    u32 prp_param[5];
    struct SceNetAdhocctlNickname username;
    int channel;
    int unk;
    int i = 0;
    int ret;
    int result;
    u32 ssidlen;

    if (p->state != 0)
        return 0x80410B02;
#if FW_VERSION > 100
    ret = sceWlanGetSwitchState();
    if (ret == 0)
        return 0x80410B03;
#endif
    while (1) {
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F)
            break;
        if (ret < 0 && ret != 0x80410D0E)
            return ret;
        if (++i >= p->unk20)
            return 0x80410B05;
        sceKernelDelayThread(1000000);
    }

    p->unk18 = 0;
    ret = sceNetConfigUpInterface((const char *)&D_0000610C);
    if (ret < 0)
        goto err;
    ret = sceNetConfigSetIfEventFlag((const char *)&D_0000610C, p->evf, 8);
    if (ret < 0)
        goto err;

    __builtin_memset(&ssid, 0, sizeof(ssid));
    ret = func_00001498(p, &ssid, &channel);
    if (ret < 0)
        goto err;
    ssidlen = ret;
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        ret = 0x80410B03;
        goto err;
    }
    ret = sceNetConfig80211ScanCreateRequest((const char *)&D_0000610C, (const char *)ssid.data, ssidlen, channel);
    result = func_00003978(p);
    if (ERROR_FACILITY(result) == 0x41) {
        ret = result;
        goto done;
    }
    if (ret < 0)
        goto err;

    ret = sceUtilityGetSystemParamString(1, username.data, sizeof(username));
    if (ret < 0)
        goto err;
    ret = func_00003978(p);
    if (ret < 0)
        goto err;
    prp_param[0] = 1000000;
    prp_param[1] = 500000;
#if FW_VERSION == 100
    prp_param[2] = 10;
#else
    prp_param[2] = 5;
#endif
    prp_param[3] = 30000000;
    prp_param[4] = 300000000;
    ret = _sce_pspnet_adhoc_prp_start((const char *)&D_0000610C, 0x30, 0x2000, prp_param, 0x10, username.data);
    if (ret < 0)
        goto err;
    p->state = 1;
    p->channel = channel;
done:
    if (ret < 0) {
err:
        _sce_pspnet_adhoc_prp_stop();
        sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
        unk = 0;
        sceNetConfig80211LeaveRequest((const char *)&D_0000610C, &unk);
        sceNetConfigDownInterface((const char *)&D_0000610C);
        sceWlanDevDetach();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00000F98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00000B74(struct adhocctl_ctx *p)
{
    struct scan_req req;
    int ch;
    int unk;
    int i = 0;
    int ret;
    int r;
    int locked = 0;

    if (p->state != 0) {
        return 0x80410B02;
    }
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        return 0x80410B03;
    }
    p->state = 2;
    for (;;) {
        i++;
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F) {
            break;
        }
        if (ret < 0 && ret != 0x80410D0E) {
            goto fail;
        }
        if (i >= p->unk20) {
            ret = 0x80410B05;
            goto fail;
        }
        sceKernelDelayThread(1000000);
    }
    ret = sceNetConfigUpInterface((const char *)&D_0000610C);
    if (ret < 0) {
        goto detach;
    }
    ret = sceNetConfigSetIfEventFlag((const char *)&D_0000610C, p->evf, 8);
    if (ret < 0) {
        goto down;
    }
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        ret = 0x80410B03;
        goto down;
    }
    locked = func_00004EB4();
    func_00004A64(&req, 0, sizeof(req));
    func_00004A64(p->scan, 0, sizeof(p->scan));
    req.type = 2;
    ret = sceUtilityGetSystemParamInt(2, &ch);
    if (ret < 0) {
        goto down;
    }
    if (ch != 11 && ch != 6 && ch != 1) {
        ch = 0;
    }
    for (i = 0; i < 14; i++) {
        req.channels[i] = 0;
    }
    if (ch == 0) {
        req.channels[0] = 11;
        req.channels[1] = 6;
        req.channels[2] = 1;
    } else {
        req.channels[0] = ch;
    }
    p->unk14 = sizeof(p->scan);
    req.unk3C = 1;
    req.unk40 = 0;
    req.unk44 = 6;
    req.unk48 = 100;
    unk = 0;
    ret = sceNetConfig80211ScanRequest((const char *)&D_0000610C, &req, &p->unk14, p->scan, &unk);
    r = func_00003978(p);
    if (((r >> 16) & 0xFFF) == 0x41) {
        ret = r;
    }
down:
    sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
    sceNetConfigDownInterface((const char *)&D_0000610C);
detach:
    sceWlanDevDetach();
fail:
    p->unk24 = 0;
    p->state = 0;
    func_00004F10(locked);
    return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00000B74);
#endif

#if FW_VERSION < 150
int func_00000AD0(struct adhocctl_ctx *p)
{
    struct scan_req req;
    int unk;
    int i = 0;
    int ret;
    int r;

    if (p->state != 0) {
        return 0x80410B02;
    }
#if FW_VERSION >= 102
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        return 0x80410B03;
    }
#endif
    p->state = 2;
    for (;;) {
        i++;
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F) {
            break;
        }
        if (ret < 0 && ret != 0x80410D0E) {
            goto fail;
        }
        if (i >= p->unk20) {
            ret = 0x80410B05;
            goto fail;
        }
        sceKernelDelayThread(1000000);
    }
    ret = sceNetConfigUpInterface((const char *)&D_0000610C);
    if (ret < 0) {
        goto detach;
    }
    ret = sceNetConfigSetIfEventFlag((const char *)&D_0000610C, p->evf, 8);
    if (ret < 0) {
        goto down;
    }
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        ret = 0x80410B03;
        goto down;
    }
    func_00004A64(&req, 0, sizeof(req));
    func_00004A64(p->scan, 0, sizeof(p->scan));
    req.type = 2;
    req.channels[0] = 11;
    req.channels[1] = 6;
    req.channels[2] = 1;
    for (i = 3; i < 14; i++) {
        req.channels[i] = 0;
    }
    p->unk14 = sizeof(p->scan);
    req.unk3C = 1;
    req.unk40 = 0;
    req.unk44 = 6;
    req.unk48 = 100;
    unk = 0;
    ret = sceNetConfig80211ScanRequest((const char *)&D_0000610C, &req, &p->unk14, p->scan, &unk);
    r = func_00003978(p);
    if (((r >> 16) & 0xFFF) == 0x41) {
        ret = r;
    }
down:
    sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
    sceNetConfigDownInterface((const char *)&D_0000610C);
detach:
    sceWlanDevDetach();
fail:
#if FW_VERSION >= 102
    p->unk24 = 0;
#endif
    p->state = 0;
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000120C);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000148C);
#endif

#if FW_VERSION == 100
int func_00001580(struct adhocctl_ctx *p) {
    struct adhocctl_ssid ssid;
    u32 prp_param[5];
    char nickname[0x80];
    struct {
        u8 bssid[6];
        u8 channel;
        u8 ssidlen;
        u8 ssid[32];
        int bsstype;
        int beacon;
        u8 pad[14];
        u16 capinfo;
        u8 pad2[0x64 - 0x40];
    } req;
    int ch;
    int unk;
    int i = 0;
    int ret;
    int r;
    int len;

    if (p->state != 0) {
        return 0x80410B02;
    }
    while (1) {
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F) {
            break;
        }
        if (ret < 0 && ret != 0x80410D0E) {
            return ret;
        }
        if (++i >= p->unk20) {
            return 0x80410B05;
        }
        sceKernelDelayThread(1000000);
    }

    p->unk18 = 0;
    ret = sceNetConfigUpInterface((const char *)&D_0000610C);
    if (ret < 0) {
        goto err;
    }
    ret = sceNetConfigSetIfEventFlag((const char *)&D_0000610C, p->evf, 8);
    if (ret < 0) {
        goto err;
    }
    ret = func_000013A0(p);
    if (ret < 0) {
        goto err;
    }
    __builtin_memset(&ssid, 0, sizeof(ssid));
    ret = func_00001498(p, &ssid, &ch);
    if (ret < 0) {
        goto err;
    }
    len = ret;
    ret = func_00003978(p);
    if (ret < 0) {
        goto err;
    }
    func_00004A64(&req, 0, sizeof(req));
    func_00004A30(req.ssid, &ssid, len);
    req.ssidlen = len;
    req.bsstype = 2;
    req.beacon = 100;
    req.channel = ch;
    req.capinfo = 0x22;
    unk = 0;
    ret = sceNetConfig80211CreateRequest((const char *)&D_0000610C, &req, &unk);
    r = func_00003978(p);
    if (((r >> 16) & 0xFFF) == 0x41) {
        ret = r;
        goto done;
    }
    if (ret < 0) {
        goto err;
    }
    ret = func_000013A0(p);
    if (ret < 0) {
        goto err;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto err;
    }
    ret = sceUtilityGetSystemParamString(1, nickname, sizeof(nickname));
    if (ret < 0) {
        goto err;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto err;
    }
    prp_param[0] = 1000000;
    prp_param[1] = 500000;
    prp_param[2] = 10;
    prp_param[3] = 30000000;
    prp_param[4] = 300000000;
    ret = _sce_pspnet_adhoc_prp_start((const char *)&D_0000610C, 0x30, 0x2000, prp_param, 0x10, nickname);
    if (ret < 0) {
        goto err;
    }
    p->state = 1;
    p->channel = ch;
done:
    if (ret < 0) {
err:
        _sce_pspnet_adhoc_prp_stop();
        sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
        unk = 0;
        sceNetConfig80211LeaveRequest((const char *)&D_0000610C, &unk);
        sceNetConfigDownInterface((const char *)&D_0000610C);
        sceWlanDevDetach();
    }
    return ret;
}
#elif FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001580);
#endif

#if FW_VERSION == 100
static __inline int find_scan_entry_fc0(struct adhocctl_ctx *p, const u8 *bssid)
{
    int i;
    if (p == NULL || bssid == NULL) {
        return 0x80410B0A;
    }
    for (i = 0; i < 20; i++) {
        if (func_000049F0((u8 *)p + 0x30 + i * 0x54, bssid, 6) == 0) {
            return i;
        }
    }
    return 0x80410B0A;
}

int func_00000FC0(struct adhocctl_ctx *p)
{
    u32 prp_param[5];
    char nick[0x80];
    u32 param[0x64 / 4];
    int sys_ch;
    int leave_arg;
    int i = 0;
    int ret;
    int r;
    int idx;

    if (p->state != 0) {
        return 0x80410B02;
    }
    while (1) {
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F) {
            break;
        }
        if (ret < 0 && ret != 0x80410D0E) {
            return ret;
        }
        if (++i >= p->unk20) {
            return 0x80410B05;
        }
        sceKernelDelayThread(1000000);
    }
    p->unk18 = 0;
    ret = sceNetConfigUpInterface((const char *)&D_0000610C);
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetConfigSetIfEventFlag((const char *)&D_0000610C, p->evf, 8);
    if (ret < 0) {
        goto fail;
    }
    ret = find_scan_entry_fc0(p, (const u8 *)p + 0x6CC);
    if (ret < 0) {
        goto fail;
    }
    idx = ret;
    ret = sceUtilityGetSystemParamInt(2, &sys_ch);
    if (ret < 0) {
        goto fail;
    }
    if (sys_ch != 0 && sys_ch != *(int *)((u8 *)p + 0x6C0)) {
        ret = 0x80410B11;
        goto fail;
    }
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        ret = 0x80410B03;
        goto fail;
    }
    __builtin_memset(param, 0, sizeof(param));
    __builtin_memcpy(param, (u32 *)((u8 *)&p->scan[idx] + 4), 0x50);
    leave_arg = 0;
    ret = sceNetConfig80211JoinRequest((const char *)&D_0000610C, param, &leave_arg);
    r = func_00003978(p);
    if (((r >> 16) & 0xFFF) == 0x41) {
        ret = r;
        goto done;
    }
    if (ret < 0) {
        goto fail;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto fail;
    }
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0) {
        goto fail;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto fail;
    }
    prp_param[0] = 1000000;
    prp_param[1] = 500000;
    prp_param[2] = 10;
    prp_param[3] = 30000000;
    prp_param[4] = 300000000;
    ret = _sce_pspnet_adhoc_prp_start((const char *)&D_0000610C, 0x30, 0x2000, prp_param, 0x10, nick);
    if (ret < 0) {
        goto fail;
    }
    {
        int ch = p->scan[idx].desc.channel;
        p->state = 1;
        p->channel = ch;
    }
done:
    if (ret < 0) {
fail:
        _sce_pspnet_adhoc_prp_stop();
        sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
        leave_arg = 0;
        sceNetConfig80211LeaveRequest((const char *)&D_0000610C, &leave_arg);
        sceNetConfigDownInterface((const char *)&D_0000610C);
        sceWlanDevDetach();
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001874);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001BA0);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001D84);
#endif

#if FW_VERSION == 100
int func_00001F90(struct adhocctl_ctx *p)
{
	int unk;
	int ret;

	ret = 0;
	if (p->state == 3) {
		ret = 0x80410B0B;
		goto end;
	}
	_sce_pspnet_adhoc_prp_stop();
	sceNetConfigSetIfEventFlag(&D_0000610C, 0, 0);
	unk = 0;
	sceNetConfig80211LeaveRequest(&D_0000610C, &unk);
	sceNetConfigDownInterface(&D_0000610C);
	sceWlanDevDetach();
	p->state = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001F90);
#endif

#if FW_VERSION < 201
int func_000013A0(struct adhocctl_ctx *p)
{
	struct scan_req req;
	struct scan_entry buf;
	int size;
	int unk;
	int i;
	int ret;
	int r;

	ret = sceWlanGetSwitchState();
	if (ret == 0)
		return 0x80410B03;
	func_00004A64(&req, 0, sizeof(req));
	func_00004A64(&buf, 0, sizeof(buf));
	req.type = 2;
	req.channels[0] = 1;
	for (i = 1; i < 14; i++)
		req.channels[i] = 0;
	req.unk3C = 1;
	req.unk40 = 0;
	req.unk44 = 6;
	req.unk48 = 100;
	size = sizeof(buf);
	unk = 0;
	ret = sceNetConfig80211ScanRequest((const char *)&D_0000610C, &req, &size, &buf, &unk);
	r = func_00003978(p);
	if (((r >> 16) & 0xFFF) == 0x41)
		return r;
	return ret < 0 ? ret : 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000013A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static __inline int find_scan_entry_v102(struct adhocctl_ctx *p, const u8 *bssid)
{
    int i;
    if (p == NULL || bssid == NULL) {
        return 0x80410B0A;
    }
    for (i = 0; i < 20; i++) {
        if (func_000049F0(p->scan[i].desc.bssid.data, bssid, 6) == 0) {
            return i;
        }
    }
    return 0x80410B0A;
}

#if FW_VERSION >= 150
int func_00000EF4(struct adhocctl_ctx *p)
#else
int func_00000E50(struct adhocctl_ctx *p)
#endif
{
    struct adhocctl_ssid ssid;
    u32 prp_param[5];
    char nickname[0x80];
    struct {
        u8 bssid[6];
        u8 channel;
        u8 ssidlen;
        u8 ssid[32];
        int bsstype;
        int beacon;
        u8 pad[14];
        u16 capinfo;
        u8 pad2[0x64 - 0x40];
    } req;
    int ch;
    int unk;
    int i = 0;
    int ret;
    int r;
    int len;

    if (p->state != 0) {
        return 0x80410B02;
    }
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        return 0x80410B03;
    }
    while (1) {
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F) {
            break;
        }
        if (ret < 0 && ret != 0x80410D0E) {
            return ret;
        }
        if (++i >= p->unk20) {
            return 0x80410B05;
        }
        sceKernelDelayThread(1000000);
    }

    p->unk18 = 0;
    ret = sceNetConfigUpInterface((const char *)&D_0000610C);
    if (ret < 0) {
        goto err;
    }
    ret = sceNetConfigSetIfEventFlag((const char *)&D_0000610C, p->evf, 8);
    if (ret < 0) {
        goto err;
    }
    ret = func_000013A0(p);
    if (ret < 0) {
        goto err;
    }
    __builtin_memset(&ssid, 0, sizeof(ssid));
    ret = func_00001498(p, &ssid, &ch);
    if (ret < 0) {
        goto err;
    }
    len = ret;
    ret = func_00003978(p);
    if (ret < 0) {
        goto err;
    }
    func_00004A64(&req, 0, sizeof(req));
    func_00004A30(req.ssid, &ssid, len);
    req.ssidlen = len;
    req.bsstype = 2;
    req.beacon = 100;
    req.channel = ch;
    req.capinfo = 0x22;
    unk = 0;
    ret = sceNetConfig80211CreateRequest((const char *)&D_0000610C, &req, &unk);
    r = func_00003978(p);
    if (((r >> 16) & 0xFFF) == 0x41) {
        ret = r;
        goto done;
    }
    if (ret < 0) {
        goto err;
    }
    ret = func_000013A0(p);
    if (ret < 0) {
        goto err;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto err;
    }
    ret = sceUtilityGetSystemParamString(1, nickname, sizeof(nickname));
    if (ret < 0) {
        goto err;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto err;
    }
    prp_param[0] = 1000000;
    prp_param[1] = 500000;
    prp_param[2] = 5;
    prp_param[3] = 30000000;
    prp_param[4] = 300000000;
    ret = _sce_pspnet_adhoc_prp_start((const char *)&D_0000610C, 0x30, 0x2000, prp_param, 0x10, nickname);
    if (ret < 0) {
        goto err;
    }
    p->state = 1;
    p->channel = ch;
done:
    if (ret < 0) {
err:
        _sce_pspnet_adhoc_prp_stop();
        sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
        unk = 0;
        sceNetConfig80211LeaveRequest((const char *)&D_0000610C, &unk);
        sceNetConfigDownInterface((const char *)&D_0000610C);
        sceWlanDevDetach();
    }
    return ret;
}

#if FW_VERSION >= 150
int func_000011F8(struct adhocctl_ctx *p)
#else
int func_00001154(struct adhocctl_ctx *p)
#endif
{
    u32 prp_param[5];
    char nick[0x80];
    u32 param[0x64 / 4];
    int sys_ch;
    int leave_arg;
    int i = 0;
    int ret;
    int r;
    int idx;

    if (p->state != 0) {
        return 0x80410B02;
    }
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        return 0x80410B03;
    }
    while (1) {
        ret = sceWlanDevAttach();
        if (ret == 0 || ret == 0x80410D0F) {
            break;
        }
        if (ret < 0 && ret != 0x80410D0E) {
            return ret;
        }
        if (++i >= p->unk20) {
            return 0x80410B05;
        }
        sceKernelDelayThread(1000000);
    }
    p->unk18 = 0;
    ret = sceNetConfigUpInterface((const char *)&D_0000610C);
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetConfigSetIfEventFlag((const char *)&D_0000610C, p->evf, 8);
    if (ret < 0) {
        goto fail;
    }
    ret = find_scan_entry_v102(p, p->join_info.bssid.data);
    if (ret < 0) {
        goto fail;
    }
    idx = ret;
    ret = sceUtilityGetSystemParamInt(2, &sys_ch);
    if (ret < 0) {
        goto fail;
    }
    if (sys_ch != 0 && sys_ch != p->join_info.channel) {
        ret = 0x80410B11;
        goto fail;
    }
    ret = sceWlanGetSwitchState();
    if (ret == 0) {
        ret = 0x80410B03;
        goto fail;
    }
    func_00004A64(param, 0, sizeof(param));
    __builtin_memcpy(param, &p->scan[idx].desc, 0x50);
    leave_arg = 0;
    ret = sceNetConfig80211JoinRequest((const char *)&D_0000610C, param, &leave_arg);
    r = func_00003978(p);
    if (((r >> 16) & 0xFFF) == 0x41) {
        ret = r;
        goto done;
    }
    if (ret < 0) {
        goto fail;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto fail;
    }
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0) {
        goto fail;
    }
    ret = func_00003978(p);
    if (ret < 0) {
        goto fail;
    }
    prp_param[0] = 1000000;
    prp_param[1] = 500000;
    prp_param[2] = 5;
    prp_param[3] = 30000000;
    prp_param[4] = 300000000;
    ret = _sce_pspnet_adhoc_prp_start((const char *)&D_0000610C, 0x30, 0x2000, prp_param, 0x10, nick);
    if (ret < 0) {
        goto fail;
    }
    {
        int ch = p->scan[idx].desc.channel;
        p->state = 1;
        p->channel = ch;
    }
done:
    if (ret < 0) {
fail:
        _sce_pspnet_adhoc_prp_stop();
        sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
        leave_arg = 0;
        sceNetConfig80211LeaveRequest((const char *)&D_0000610C, &leave_arg);
        sceNetConfigDownInterface((const char *)&D_0000610C);
        sceWlanDevDetach();
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
int func_000014B4(struct adhocctl_ctx *p)
{
	int unk;
	int ret;

	ret = 0;
	if (p->state == 3) {
		ret = 0x80410B0B;
		goto end;
	}
	_sce_pspnet_adhoc_prp_stop();
	sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
	unk = 0;
	sceNetConfig80211LeaveRequest((const char *)&D_0000610C, &unk);
	sceNetConfigDownInterface((const char *)&D_0000610C);
	sceWlanDevDetach();
	p->unk24 = 0;
	p->state = 0;
end:
	return ret;
}
#elif FW_VERSION == 103
void func_000014B4(struct adhocctl_ctx *p)
{
	int unk;

	_sce_pspnet_adhoc_prp_stop();
	sceNetConfigSetIfEventFlag((const char *)&D_0000610C, 0, 0);
	unk = 0;
	sceNetConfig80211LeaveRequest((const char *)&D_0000610C, &unk);
	sceNetConfigDownInterface((const char *)&D_0000610C);
	sceWlanDevDetach();
	p->unk24 = 0;
	p->state = 0;
}
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00000EF4);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000011F8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001BBC);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001DA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001558(struct adhocctl_ctx *p)
{
	int unk;

	_sce_pspnet_adhoc_prp_stop();
	sceNetConfigSetIfEventFlag(&D_0000610C, 0, 0);
	unk = 0;
	sceNetConfig80211LeaveRequest(&D_0000610C, &unk);
	sceNetConfigDownInterface(&D_0000610C);
	sceWlanDevDetach();
	p->unk24 = 0;
	p->state = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001558);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00002038(struct Unk_func_00002014_0 *arg0) {
    sceNetConfigSetIfEventFlag(&D_0000610C, 0, 0);
    sceNetConfigDownInterface(&D_0000610C);
    sceWlanDevDetach();
    arg0->unk8 = 0;
}

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_0000610C);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001BD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int func_00001498(struct adhocctl_ctx *p, struct adhocctl_ssid *ssid, int *channel)
{
	int val;
	int ret;

	func_00004A64(ssid, 0, 0x21);
	ret = sceUtilityGetSystemParamInt(2, &val);
	if (ret < 0)
		return ret;
	if (val == 11 || val == 6) {
		*channel = val;
	} else if (val == 1) {
		*channel = val;
	} else {
		*channel = 11;
	}
	if ((u32)(*channel - 1) >= 14)
		return 0x80410B81;
	return func_000015AC(p, ssid, 'L', &p->group_name);
}
#endif

#if FW_VERSION == 100
s32 func_00001498(struct adhocctl_ctx *p, struct adhocctl_ssid *ssid, s32 *chan)
{
	s32 ch;
	s32 ret;

	func_00004A64(ssid, 0, 0x21);
	ret = sceUtilityGetSystemParamInt(2, &ch);
	if (ret < 0)
		return ret;
	if (ch == 11 || ch == 6)
		*chan = ch;
	else if (ch == 1)
		*chan = 1;
	else
		*chan = 11;
	if ((u32)(*chan - 1) >= 14)
		return 0x80410B81;
	return func_000015AC(p, ssid, 'L', &p->group_name);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001498);
#endif

#if FW_VERSION < 201
s32 func_0000155C(struct adhocctl_ctx *p, struct adhocctl_ssid *ssid) {
    func_00004A64(ssid, 0, 0x21);
    return func_000015AC(p, ssid, 'G', &p->group_name);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000155C(struct adhocctl_ctx *p, struct adhocctl_ssid *ssid) {
    sceNetMemset(ssid, 0, 0x21);
    return func_00001BD4(p, ssid, 'G', &p->group_name);
}
#endif

#if FW_VERSION < 260 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_0000610C);
#endif

#if FW_VERSION < 201
/* "PSP_<A|X|S>product_<L|G>_group"; returns the length */
s32 func_000015AC(struct adhocctl_ctx *p, struct adhocctl_ssid *ssid, const char lobby_type,
                  const struct SceNetAdhocctlGroupName *group_name)
{
    s32 index;
    s32 i;
    char type;

    if (p->adhoc_id.type == 0)
        type = 'A';
    else if (p->adhoc_id.type == 1)
        type = 'X';
#if FW_VERSION == 100
    else if (p->adhoc_id.type == 0x80)
#else
    else if (p->adhoc_id.type == 2)
#endif
        type = 'S';
    else
        return 0x80410B04;

    func_00004A64(ssid, 0, 0x21);
    __builtin_memcpy(&ssid->data[0], "PSP", 3);
    __builtin_memcpy(&ssid->data[3], "_", 1);
    __builtin_memcpy(&ssid->data[4], &type, 1);
    __builtin_memcpy(&ssid->data[5], p->adhoc_id.data, 9);
    __builtin_memcpy(&ssid->data[14], "_", 1);
    __builtin_memcpy(&ssid->data[15], &lobby_type, 1);
    __builtin_memcpy(&ssid->data[16], "_", 1);
    index = 17;
    if (group_name != NULL && group_name->data[0] != 0) {
        for (i = 0; i < 8; i++) {
            if (group_name->data[i] == 0)
                break;
            ssid->data[index] = group_name->data[i];
            index++;
        }
    }
    return index;
}
#endif

#if FW_VERSION >= 282
void func_00002014(struct Unk_func_00002014_0 *arg0) {
    sceNetConfigSetIfEventFlag(&D_0000610C, 0, 0);
    sceNetConfigDownInterface(&D_0000610C);
    sceWlanDevDetach();
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001BD4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002E70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_000026FC(SceSize args, void *argp);

int func_0000184C(int stacksize, int prio, const struct SceNetAdhocctlAdhocId *adhoc_id)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_00005BE4;
	int ret;

	func_00004A64(p, 0, sizeof(*p));
	__builtin_memset(D_0000638C, 0, sizeof(D_0000638C));
	p->state = 0;
	p->unk24 = 0;
	p->unk28_150 = 0;
	D_000063A4.func = NULL;
	ret = sceNetAdhocAuthInit();
	if (ret < 0)
		goto err0;
	__builtin_memcpy(&p->adhoc_id, adhoc_id, sizeof(*adhoc_id));
	ret = func_00004E24();
	if (ret < 0)
		goto err1;
	p->evf = sceKernelCreateEventFlag("SceNetAdhocctl", 0, 0, 0);
	if (p->evf < 0) {
		ret = p->evf;
		goto err2;
	}
	p->thid = sceKernelCreateThread("SceNetAdhocctl", func_000026FC, prio, stacksize, 0, 0);
	if (p->thid < 0) {
		ret = p->thid;
		goto err3;
	}
	ret = sceKernelStartThread(p->thid, sizeof(p), &p);
	if (ret < 0)
		goto err4;
	p->unk20 = 5;
	p->busy = 0;
	p->unk18 = 0;
	return ret;
err4:
	sceKernelTerminateThread(p->thid);
	sceKernelDeleteThread(p->thid);
err3:
	sceKernelDeleteEventFlag(p->evf);
err2:
	func_00004E78();
err1:
	sceNetAdhocAuthTerm();
err0:
	return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000184C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001EBC);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00001F78);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002180);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002A50);
#endif

#if FW_VERSION < 150
int func_000023D8(SceSize args, void *argp);

int func_00001720(int stacksize, int prio, const struct SceNetAdhocctlAdhocId *adhoc_id)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_000063F4;
	int ret;

	func_00004A64(p, 0, sizeof(*p));
	__builtin_memset(D_00006B94, 0, sizeof(D_00006B94));
#if FW_VERSION == 100
	if (p->state != 0)
		return 0x80410B02;
	p->state = 0;
#else
	s_sys_handler.func = NULL;
	p->state = 0;
	p->unk24 = 0;
#endif
	ret = sceNetAdhocAuthInit();
	if (ret < 0)
		goto err0;
	__builtin_memcpy(&p->adhoc_id, adhoc_id, sizeof(*adhoc_id));
	p->sema = sceKernelCreateSema("SceNetAdhocctl", 0, 1, 1, 0);
	if (p->sema < 0) {
		ret = p->sema;
		goto err1;
	}
	p->evf = sceKernelCreateEventFlag("SceNetAdhocctl", 0, 0, 0);
	if (p->evf < 0) {
		ret = p->evf;
		goto err2;
	}
	p->thid = sceKernelCreateThread("SceNetAdhocctl", func_000023D8, prio, stacksize, 0, 0);
	if (p->thid < 0) {
		ret = p->thid;
		goto err3;
	}
	ret = sceKernelStartThread(p->thid, sizeof(p), &p);
	if (ret < 0)
		goto err4;
	p->unk20 = 5;
	p->busy = 0;
	p->unk18 = 0;
	return ret;
err4:
	sceKernelTerminateThread(p->thid);
	sceKernelDeleteThread(p->thid);
err3:
	sceKernelDeleteEventFlag(p->evf);
err2:
	sceKernelDeleteSema(p->sema);
err1:
	sceNetAdhocAuthTerm();
err0:
	return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000018F8(void)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = 0;
	if (p->state != 0 || p->busy > 0) {
		ret = ERR_ALREADY_CONNECTED;
		goto end;
	}
	if (p->thid >= 0) {
		sceKernelTerminateThread(p->thid);
		sceKernelDeleteThread(p->thid);
		p->thid = -1;
	}
	if (p->evf >= 0) {
		sceKernelDeleteEventFlag(p->evf);
		p->evf = -1;
	}
	if (p->sema >= 0) {
		sceKernelDeleteSema(p->sema);
		p->sema = -1;
	}
	sceNetAdhocAuthTerm();
end:
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000018F8);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002320);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000258C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000023B4_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002448);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002500);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002614);
#endif

#if FW_VERSION < 201
static inline int get_adhoc_prefix_char(int type, char *out)
{
    if (type == 0) {
        *out = 'A';
    } else if (type == 1) {
        *out = 'X';
#if FW_VERSION == 100
    } else if (__builtin_expect(type == 0x80, 1)) {
#else
    } else if (__builtin_expect(type == 2, 1)) {
#endif
        *out = 'S';
    } else {
        return 0x80410B81;
    }
    return 0;
}

int func_000019B8(int *buflen, struct SceNetAdhocctlScanInfo *buf)
{
#if FW_VERSION >= 150
    struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_00005BE4;
#else
    struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_000063F4;
#endif
    char prefix[10];
    char ch;
    struct scan_entry *cur;
    struct SceNetAdhocctlScanInfo *prev;
    struct SceNetAdhocctlScanInfo *out;
    int count;
    int ret;
#if FW_VERSION >= 150
    int locked = func_00004EB4();
#endif

    __builtin_memset(prefix, 0, sizeof(prefix));
    ret = get_adhoc_prefix_char(p->adhoc_id.type, &ch);
    if (ret < 0) {
        return ret;
    }
    prefix[0] = ch;
    __builtin_memcpy(&prefix[1], p->adhoc_id.data, 9);
    prev = NULL;
    count = 0;
    out = buf;
    for (cur = p->scan; cur != NULL; cur = cur->next) {
        if (cur->desc.ssid_len >= 16 && func_000049F0(prefix, cur->desc.u.s.id, 10) == 0) {
            if (buf == NULL) {
                count++;
                continue;
            }
            if ((unsigned int)*buflen < (unsigned int)((count + 1) * sizeof(struct SceNetAdhocctlScanInfo))) {
                break;
            }
            if (prev != NULL) {
                prev->next = out;
            }
            out->channel = cur->desc.channel;
#if FW_VERSION >= 150
            if ((unsigned char)cur->desc.u.s.sep[1] == 'L') {
                out->mode = 0;
            } else if ((unsigned char)cur->desc.u.s.sep[1] == 'G') {
                out->mode = 1;
            } else {
                out->mode = -1;
            }
#endif
            if (&cur->desc.u.s.group_name != NULL) {
                __builtin_memcpy(out->group_name.data, &cur->desc.u.s.group_name, 8);
            } else {
                __builtin_memset(out->group_name.data, 0, 8);
            }
            out->bssid = cur->desc.bssid;
            out->next = NULL;
            prev = out;
            out = &buf[count + 1];
            count++;
        }
    }
    *buflen = count * sizeof(struct SceNetAdhocctlScanInfo);
#if FW_VERSION >= 150
    func_00004F10(locked);
#endif
    ret = 0;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000018F8(void)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_00005BE4;

	if (p->unk28_150 != 0)
		return 0x80410B10;
	p->unk28_150 = 1;
	sceKernelSetEventFlag(p->evf, 0x200);
	sceKernelWaitThreadEnd(p->thid, NULL);
	sceNetFreeThreadinfo(p->thid);
	sceKernelTerminateThread(p->thid);
	sceKernelDeleteThread(p->thid);
	if (p->evf >= 0) {
		sceKernelDeleteEventFlag(p->evf);
		p->evf = -1;
	}
	func_00004E78();
	sceNetAdhocAuthTerm();
	p->unk28_150 = 0;
	return 0;
}
#endif

#if FW_VERSION < 150

int func_00001BE8(const struct SceNetAdhocctlGroupName *group_name)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	if (group_name != NULL)
		strncpy((char *)p->group_name.data, (const char *)group_name->data, sizeof(p->group_name));
	sceKernelSetEventFlag(p->evf, 1);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00001BE8(const struct SceNetAdhocctlGroupName *group_name)
{
	struct adhocctl_ctx *p = &D_00005BE4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	if (group_name != NULL)
		strncpy((char *)p->group_name.data, (const char *)group_name->data, sizeof(p->group_name));
	sceKernelSetEventFlag(p->evf, 1);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION < 150
int func_00001C5C(const struct SceNetAdhocctlGroupName *group_name)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	if (group_name != NULL)
		strncpy((char *)p->group_name.data, (const char *)group_name->data, sizeof(p->group_name));
	sceKernelSetEventFlag(p->evf, 0x80);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00001C5C(const struct SceNetAdhocctlGroupName *group_name)
{
	struct adhocctl_ctx *p = &D_00005BE4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	if (group_name != NULL)
		strncpy((char *)p->group_name.data, (const char *)group_name->data, sizeof(p->group_name));
	sceKernelSetEventFlag(p->evf, 0x80);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION < 150
int func_00001CD0(const struct SceNetAdhocctlScanInfo *info)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	ret = ERR_INVALID_ARG;
	if (info == NULL)
		goto end;
	p->join_info = *info;
	__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	if (&info->group_name != NULL)
		strncpy((char *)p->group_name.data, (const char *)info->group_name.data, sizeof(p->group_name));
	sceKernelSetEventFlag(p->evf, 0x100);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00001CD0(const struct SceNetAdhocctlScanInfo *info)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_00005BE4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	ret = ERR_INVALID_ARG;
	if (info == NULL)
		goto end;
	p->join_info = *info;
	__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	if (&info->group_name != NULL)
		strncpy((char *)p->group_name.data, (const char *)info->group_name.data, sizeof(p->group_name));
	sceKernelSetEventFlag(p->evf, 0x100);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002068);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000021BC);

void func_00002280(s32 arg0, s32 arg1) {
    sceNetMemset(arg1, 0, 0x21);
    func_00002068(arg0, arg1, 0x47, arg0 + 0x24);
}

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000022D0);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000243C);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000025D0);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000026C0);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000028C8);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000029D0);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002A80);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002B48);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002BDC);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002C70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00002D28(const struct SceNetAdhocctlGroupName *group_name, int num, const struct SceNetEtherAddr *macs, const struct gm_param *param, int timeout, int flags)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_00005BE4;
	struct gm_request *gm = &D_00006AD8;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	if (group_name != NULL)
		p->group_name = *group_name;
	else
		__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	gm->num = num;
	func_00004A30(gm->macs, macs, num * sizeof(struct SceNetEtherAddr));
	gm->param = *param;
	gm->param.keysize = 0x10;
	sceNetAdhocAuth_lib_312BD812(gm->param.enckey);
	gm->timeout = timeout;
	gm->flags = flags;
	sceKernelSetEventFlag(p->evf, 0x10);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION < 150
int func_00002D28(const struct SceNetAdhocctlGroupName *group_name, int num, const struct SceNetEtherAddr *macs, const struct gm_param *param, int timeout, int flags)
{
	struct adhocctl_ctx *p = &D_000063F4;
	struct gm_request *gm = &D_00006AD8;

	if (p->busy != 0)
		return ERR_BUSY;
	p->busy = 1;
	if (group_name != NULL)
		p->group_name = *group_name;
	else
		__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	gm->num = num;
	func_00004A30((u8 *)gm->macs, (u8 *)macs, num * sizeof(struct SceNetEtherAddr));
	__builtin_memcpy(&gm->param, param, sizeof(gm->param));
	gm->timeout = timeout;
	gm->flags = flags;
	sceKernelSetEventFlag(p->evf, 0x10);
	return 0;
}
#elif FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002D28);
#endif

#if FW_VERSION < 150
int func_00002E3C(const struct SceNetAdhocctlGroupName *group_name, const struct SceNetEtherAddr *host, const struct gm_param *param, int timeout, int flags)
{
	struct adhocctl_ctx *p = &D_000063F4;
	struct gm_request *gm = &D_00006AD8;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	if (group_name != NULL)
		p->group_name = *group_name;
	else
		__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	gm->num = 0;
	gm->macs[0] = *host;
	gm->param = *param;
	gm->timeout = timeout;
	gm->flags = flags;
	sceKernelSetEventFlag(p->evf, 0x20);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00002E3C(const struct SceNetAdhocctlGroupName *group_name, const struct SceNetEtherAddr *host, const struct gm_param *param, int timeout, int flags)
{
	struct adhocctl_ctx *p = &D_00005BE4;
	struct gm_request *gm = &D_00006AD8;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	if (group_name != NULL)
		p->group_name = *group_name;
	else
		__builtin_memset(&p->group_name, 0, sizeof(p->group_name));
	gm->num = 0;
	gm->macs[0] = *host;
	gm->param = *param;
	gm->timeout = timeout;
	gm->flags = flags;
	sceKernelSetEventFlag(p->evf, 0x20);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002E3C);
#endif

#if FW_VERSION < 150
s32 func_00002F2C(void)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	func_00004A64(p->scan, 0, sizeof(p->scan));
	sceKernelSetEventFlag(p->evf, 4);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002F2C(void)
{
	struct adhocctl_ctx *p = &D_00005BE4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	func_00004A64(p->scan, 0, sizeof(p->scan));
	sceKernelSetEventFlag(p->evf, 4);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002F2C);
#endif

#if FW_VERSION < 103
s32 func_000020A8(void)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	sceKernelSetEventFlag(p->evf, 2);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000020A8(void)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = 0x80410B0B;
	if (p->state == 3)
		goto end;
	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	sceKernelSetEventFlag(p->evf, 2);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000020A8(void)
{
	struct adhocctl_ctx *p = &D_00005BE4;
	int ret;

	ret = 0x80410B0B;
	if (p->state == 3)
		goto end;
	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	sceKernelSetEventFlag(p->evf, 2);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000020A8);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000027C8);
#endif

#if FW_VERSION < 103
s32 func_000020F0(void)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	sceKernelSetEventFlag(p->evf, 0x40);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000020F0(void)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = 0x80410B0B;
	if (p->state == 1)
		goto end;
	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	sceKernelSetEventFlag(p->evf, 0x40);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000020F0(void)
{
	struct adhocctl_ctx *p = &D_00005BE4;
	int ret;

	ret = 0x80410B0B;
	if (p->state == 1)
		goto end;
	ret = ERR_BUSY;
	if (p->busy != 0)
		goto end;
	p->busy = 1;
	sceKernelSetEventFlag(p->evf, 0x40);
	ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION < 150
int func_00002138(sceNetAdhocctlHandler handler, void *arg, int *id)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;
	int i;

	ret = 0;
	sceKernelWaitSema(p->sema, 1, NULL);
	for (i = 0; i < 2; i++) {
		if (D_00006B94[i].func == NULL)
			break;
	}
	if (i == 2) {
		ret = ERR_HANDLER_MAX;
		goto end;
	}
	D_00006B94[i].func = handler;
	D_00006B94[i].arg = arg;
	D_00006B94[i].id = i;
	*id = i;
end:
	sceKernelSignalSema(p->sema, 1);
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00002138(sceNetAdhocctlHandler handler, void *arg, int *id)
{
	int ret;
	int i;
	int locked;

	ret = 0;
	locked = func_00004EB4();
	for (i = 0; i < 2; i++) {
		if (D_0000638C[i].func == NULL)
			break;
	}
	if (i == 2) {
		ret = ERR_HANDLER_MAX;
		goto end;
	}
	D_0000638C[i].func = handler;
	D_0000638C[i].arg = arg;
	D_0000638C[i].id = i;
	*id = i;
end:
	func_00004F10(locked);
	return ret;
}
#endif

#if FW_VERSION < 150
int func_0000220C(int id)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int ret;

	ret = 0;
	sceKernelWaitSema(p->sema, 1, NULL);
	if (D_00006B94[id].func != NULL)
		D_00006B94[id].func = NULL;
	else
		ret = ERR_ID_NOT_FOUND;
	sceKernelSignalSema(p->sema, 1);
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_0000220C(int id)
{
	int ret;
	int locked;

	ret = 0;
	locked = func_00004EB4();
	if (D_0000638C[id].func != NULL)
		D_0000638C[id].func = NULL;
	else
		ret = ERR_ID_NOT_FOUND;
	func_00004F10(locked);
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000220C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000023B4(s32 *arg0) {
    *arg0 = D_00006400;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000028AC);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000028D8);
#endif

#if FW_VERSION < 150
s32 _sce_pspnet_adhocctl_get_state(s32 *arg0) {
    *arg0 = D_00006400;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000022A4(AdhocctlQuad *arg0) {
    arg0->w[0] = (s32) M2C_VFIELD(&D_00005BE4, s32, 0x6DC);
    arg0->w[1] = (s32) M2C_VFIELD(&D_00005BE4, s32, 0x6E0);
    arg0->w[2] = (s32) M2C_VFIELD(&D_00005BE4, s32, 0x6E4);
    arg0->w[3] = (s32) M2C_VFIELD(&D_00005BE4, s32, 0x6E8);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000022A4(AdhocctlQuad *arg0) {
    *(struct SceNetAdhocctlAdhocId *)arg0 = ((struct adhocctl_ctx *)&D_000063F4)->adhoc_id;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000022A4(AdhocctlQuad *arg0) {
    arg0->w[0] = (s32) M2C_VFIELD(&D_000063F4, s32, 0x6D4);
    arg0->w[1] = (s32) M2C_VFIELD(&D_000063F4, s32, 0x6D8);
    arg0->w[2] = (s32) M2C_VFIELD(&D_000063F4, s32, 0x6DC);
    arg0->w[3] = (s32) M2C_VFIELD(&D_000063F4, s32, 0x6E0);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_000022D4(void *arg0)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_000063F4;
	struct SceNetAdhocctlParameter *param = arg0;
	struct bss_desc desc;
	int ret;

	ret = 0x80410B09;
	if (p->state == 0)
		goto end;
	ret = sceNetConfig80211GetBssDesc("wlan", &desc);
	if (ret < 0)
		goto end;
	param->bssid = desc.bssid;
	param->channel = p->channel;
	param->group_name = p->group_name;
	ret = sceUtilityGetSystemParamString(1, (char *)&param->nickname, 0x80);
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000022D4(void *arg0)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_00005BE4;
	struct SceNetAdhocctlParameter *param = arg0;
	struct bss_desc desc;
	int ret;

	ret = 0x80410B09;
	if (p->state == 0)
		goto end;
	ret = sceNetConfig80211GetBssDesc("wlan", &desc);
	if (ret < 0)
		goto end;
	param->bssid = desc.bssid;
	param->channel = p->channel;
	param->group_name = p->group_name;
	ret = sceUtilityGetSystemParamString(1, (char *)&param->nickname, 0x80);
end:
	return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002F90);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002FF0);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003050);

s32 func_000030BC(s32 *arg0) {
    *arg0 = D_000062BC;
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000030D0);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000030FC);
#endif

#if FW_VERSION < 201
s32 func_00003190(void *arg0)
{
	struct gm_info *info = arg0;
	struct gm_request *gm = &D_00006AD8;
	int ret;

	ret = 0;
	if (D_00006400 != 3) {
		ret = ERR_NOT_ENTER_GAMEMODE;
		goto end;
	}
	info->num = gm->num;
	func_00004A30((u8 *)info->macs, (u8 *)gm->macs, gm->num * sizeof(struct SceNetEtherAddr));
end:
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003190);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
int func_00002484(sceNetAdhocctlHandler handler, void *arg)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_000063F4;
	int ret = 0;

	sceKernelWaitSema(p->sema, 1, NULL);
	if (p->unk24 != 0) {
		ret = p->unk24;
		goto end;
	}
	if (s_sys_handler.func != NULL) {
		ret = 0x80410B80;
		goto end;
	}
	s_sys_handler.func = handler;
	s_sys_handler.arg = arg;
	s_sys_handler.id = -1;
end:
	sceKernelSignalSema(p->sema, 1);
	return ret;
}

int func_00002528(void)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_000063F4;
	int ret = 0;

	sceKernelWaitSema(p->sema, 1, NULL);
	if (s_sys_handler.func == NULL) {
		ret = 0x80410B06;
		goto end;
	}
	s_sys_handler.func = NULL;
end:
	sceKernelSignalSema(p->sema, 1);
	return ret;
}

int func_00002598(int event, int err)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_000063F4;

	sceKernelWaitSema(p->sema, 1, NULL);
	if (s_sys_handler.func != NULL) {
		s_sys_handler.func(event, err, s_sys_handler.arg);
	}
	sceKernelSignalSema(p->sema, 1);
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000029E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002A50);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002AE0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000032F8);

s32 func_0000338C(void) {
    return scePowerRequestSuspend();
}

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000033A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002B3C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003864);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002E70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int func_000024FC(sceNetAdhocctlHandler handler, void *arg)
{
	struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_00005BE4;
	int ret;
	int locked;

	ret = 0;
	locked = func_00004EB4();
	if (p->unk24 != 0) {
		ret = p->unk24;
		goto end;
	}
	if (D_000063A4.func != NULL) {
		ret = ERR_HANDLER_MAX;
		goto end;
	}
	D_000063A4.func = handler;
	D_000063A4.arg = arg;
	D_000063A4.id = -1;
end:
	func_00004F10(locked);
	return ret;
}

int func_0000258C(void)
{
	int ret;
	int locked;

	ret = 0;
	locked = func_00004EB4();
	if (D_000063A4.func != NULL)
		D_000063A4.func = NULL;
	else
		ret = ERR_ID_NOT_FOUND;
	func_00004F10(locked);
	return ret;
}

int func_000025E0(int event, int error)
{
	int locked = func_00004EB4();

	if (D_000063A4.func != NULL)
		D_000063A4.func(event, error, D_000063A4.arg);
	func_00004F10(locked);
	return 0;
}

s32 func_00002650(void *arg0)
{
	struct gm_request *gm = &D_00006AD8;
	int ret;

	ret = 0;
	if (D_00006400 != 3) {
		ret = ERR_NOT_ENTER_GAMEMODE;
		goto end;
	}
	*(struct gm_param *)arg0 = gm->param;
end:
	return ret;
}

static inline void notify_v150(int event, int error)
{
    int locked;
    int i;

    locked = func_00004EB4();
    for (i = 0; i < 2; i++) {
        if (D_0000638C[i].func != NULL)
            D_0000638C[i].func(event, error, D_0000638C[i].arg);
    }
    if (D_000063A4.func != NULL)
        D_000063A4.func(event, error, D_000063A4.arg);
    func_00004F10(locked);
}

int func_00000F98(struct adhocctl_ctx *p);
void func_00001558(struct adhocctl_ctx *p);
int func_00000B74(struct adhocctl_ctx *p);
int func_00002B38(struct adhocctl_ctx *p, struct gm_request *req);
int func_00003304(struct adhocctl_ctx *p, struct gm_request *req);
void func_000047F4(struct adhocctl_ctx *p, u8 *info);
int func_00000EF4(struct adhocctl_ctx *p);
int func_000011F8(struct adhocctl_ctx *p);
int func_00003978(struct adhocctl_ctx *p);

int func_000026FC(SceSize args, void *argp)
{
    struct adhocctl_ctx *p = *(struct adhocctl_ctx **)argp;
    struct gm_request *req = &D_00006AD8;
    unsigned int bits;
    int ret;

    while (1) {
        bits = 0;
        sceKernelWaitEventFlag(p->evf, 0x3FF, 1, &bits, NULL);

        if (bits & 0x200) {
            sceKernelClearEventFlag(p->evf, ~0x200);
            if (p->state == 1) {
                func_00001558(p);
            } else if (p->state == 3) {
                func_000047F4(p, (u8 *)req);
            }
            break;
        }
        if (bits & 8) {
            sceKernelClearEventFlag(p->evf, ~8);
            if (p->state == 1) {
                ret = func_00002984((s32)p);
                if (ret < 0) {
                    func_00001558(p);
                    goto notify_err;
                }
            } else if (p->state == 3) {
                ret = func_00002984((s32)p);
                if (ret < 0) {
                    func_000047F4(p, (u8 *)req);
                    goto notify_err;
                }
            }
        }
        if (bits & 1) {
            sceKernelClearEventFlag(p->evf, ~1);
            ret = func_00000F98(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v150(1, 0);
        }
        if (bits & 2) {
            sceKernelClearEventFlag(p->evf, ~2);
            func_00001558(p);
            notify_v150(2, 0);
        }
        if (bits & 4) {
            sceKernelClearEventFlag(p->evf, ~4);
            ret = func_00000B74(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v150(3, 0);
        }
        if (bits & 0x10) {
            sceKernelClearEventFlag(p->evf, ~0x10);
            ret = func_00002B38(p, req);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v150(4, 0);
        }
        if (bits & 0x20) {
            sceKernelClearEventFlag(p->evf, ~0x20);
            ret = func_00003304(p, req);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v150(4, 0);
        }
        if (bits & 0x40) {
            sceKernelClearEventFlag(p->evf, ~0x40);
            func_000047F4(p, (u8 *)req);
            notify_v150(2, 0);
        }
        if (bits & 0x80) {
            sceKernelClearEventFlag(p->evf, ~0x80);
            ret = func_00000EF4(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v150(1, 0);
        }
        if (bits & 0x100) {
            sceKernelClearEventFlag(p->evf, ~0x100);
            ret = func_000011F8(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v150(1, 0);
        }
        p->busy = 0;
        continue;

    cleanup_err:
        {
            int ret2 = func_00003978(p);
            if (ret2 < 0) {
                ret = ret2;
            }
        }
    notify_err:
        notify_v150(0, ret);
        p->busy = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
static inline void notify_v100(int event, int error)
{
    struct adhocctl_ctx *p = (struct adhocctl_ctx *)&D_000063F4;
    int i;

    sceKernelWaitSema(p->sema, 1, NULL);
    for (i = 0; i < 2; i++) {
        if (D_00006B94[i].func != NULL)
            D_00006B94[i].func(event, error, D_00006B94[i].arg);
    }
    sceKernelSignalSema(p->sema, 1);
}

int func_00000F98(struct adhocctl_ctx *p);
int func_00001F90(struct adhocctl_ctx *p);
int func_00000AD0(struct adhocctl_ctx *p);
int func_00002B38(struct adhocctl_ctx *p, struct gm_request *req);
int func_00003304(struct adhocctl_ctx *p, struct gm_request *req);
int func_000051D0(struct adhocctl_ctx *p, struct gm_request *req);
int func_00001580(struct adhocctl_ctx *p);
int func_00000FC0(struct adhocctl_ctx *p);
int func_00003978(struct adhocctl_ctx *p);

int func_000023D8(SceSize args, void *argp)
{
    struct adhocctl_ctx *p = *(struct adhocctl_ctx **)argp;
    struct gm_request *req = &D_00006AD8;
    unsigned int bits;
    int ret;

    while (1) {
        bits = 0;
        sceKernelWaitEventFlag(p->evf, 0x1FF, 0x11, &bits, NULL);

        if (bits & 8) {
            if (p->state == 1 || p->state == 3) {
                ret = func_00002984((s32)p);
                if (ret < 0) {
                    goto notify_err;
                }
            }
        }
        if (bits & 1) {
            ret = func_00000F98(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(1, 0);
        }
        if (bits & 2) {
            ret = func_00001F90(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(2, 0);
        }
        if (bits & 4) {
            ret = func_00000AD0(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(3, 0);
        }
        if (bits & 0x10) {
            ret = func_00002B38(p, req);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(4, 0);
        }
        if (bits & 0x20) {
            ret = func_00003304(p, req);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(4, 0);
        }
        if (bits & 0x40) {
            ret = func_000051D0(p, req);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(2, 0);
        }
        if (bits & 0x80) {
            ret = func_00001580(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(1, 0);
        }
        if (bits & 0x100) {
            ret = func_00000FC0(p);
            if (ret < 0) {
                goto cleanup_err;
            }
            notify_v100(1, 0);
        }
        p->busy = 0;
        continue;

    cleanup_err:
        {
            int ret2 = func_00003978(p);
            if (ret2 < 0) {
                ret = ret2;
            }
        }
    notify_err:
        p->busy = 0;
        notify_v100(0, ret);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
int func_000023D8(SceSize args, void *argp)
{
	struct adhocctl_ctx *p = *(struct adhocctl_ctx **)argp;
	struct gm_request *req = &D_00006AD8;
	unsigned int bits;
	int ret;

	while (1) {
		bits = 0;
#if FW_VERSION == 103
		sceKernelWaitEventFlag(p->evf, 0x1FF, 1, &bits, NULL);
#else
		sceKernelWaitEventFlag(p->evf, 0x1FF, 0x11, &bits, NULL);
#endif

		if (bits & 8) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~8);
#endif
			if (p->state == 1 || p->state == 3) {
				ret = func_00002984((s32)p);
				if (ret < 0)
					goto notify_err;
			}
		}
		if (bits & 0x1) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x1);
#endif
			ret = func_00000F98(p);
			if (ret < 0)
				goto cleanup_err;
			notify(1, 0);
		}
		if (bits & 0x2) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x2);
			func_000014B4(p);
#else
			ret = func_000014B4(p);
			if (ret < 0)
				goto cleanup_err;
#endif
			notify(2, 0);
		}
		if (bits & 0x4) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x4);
#endif
			ret = func_00000AD0(p);
			if (ret < 0)
				goto cleanup_err;
			notify(3, 0);
		}
		if (bits & 0x10) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x10);
#endif
			ret = func_00002B38(p, req);
			if (ret < 0)
				goto cleanup_err;
			notify(4, 0);
		}
		if (bits & 0x20) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x20);
#endif
			ret = func_00003304(p, req);
			if (ret < 0)
				goto cleanup_err;
			notify(4, 0);
		}
		if (bits & 0x40) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x40);
			func_00004730(p, req);
#else
			ret = func_000051D0(p, req);
			if (ret < 0)
				goto cleanup_err;
#endif
			notify(2, 0);
		}
		if (bits & 0x80) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x80);
#endif
			ret = func_00000E50(p);
			if (ret < 0)
				goto cleanup_err;
			notify(1, 0);
		}
		if (bits & 0x100) {
#if FW_VERSION == 103
			sceKernelClearEventFlag(p->evf, ~0x100);
#endif
			ret = func_00001154(p);
			if (ret < 0)
				goto cleanup_err;
			notify(1, 0);
		}
		p->busy = 0;
		continue;

	cleanup_err:
		{
			int ret2 = func_00003978(p);
			if (ret2 < 0)
				ret = ret2;
		}
	notify_err:
		p->busy = 0;
		notify(0, ret);
	}
}
#endif

#if FW_VERSION < 201
s32 func_000028B0(SceUID *evfId) {
    u32 event;
    u32 unk4;
    u32 pat;
    s32 ret;
#if FW_VERSION < 150
#define ADHOCCTL_IFNAME D_00006138
#else
#define ADHOCCTL_IFNAME D_000059E8
#endif

    for (;;) {
        ret = sceNetConfigGetIfEvent(ADHOCCTL_IFNAME, &event, &unk4);
        if (ret == (s32)0x80410184)
            goto wait;
        if (ret < 0)
            goto out;
        if (event == 8) {
            ret = 0;
            goto out;
        }
    }
wait:
    for (;;) {
#if FW_VERSION < 103
        ret = sceKernelWaitEventFlag(*evfId, 8, 0x11, &pat, NULL);
        if (ret < 0)
            goto out;
#else
        ret = sceKernelWaitEventFlag(*evfId, 8, 1, &pat, NULL);
        if (ret < 0)
            goto out;
        sceKernelClearEventFlag(*evfId, ~8);
#endif
        for (;;) {
            ret = sceNetConfigGetIfEvent(ADHOCCTL_IFNAME, &event, &unk4);
            if (ret == (s32)0x80410184)
                break;
            if (ret < 0)
                goto out;
            if (event == 8) {
                ret = 0;
                goto out;
            }
        }
    }
out:
    return ret;
#undef ADHOCCTL_IFNAME
}
#elif FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000028B0);
#endif

#if FW_VERSION < 201
s32 func_00002984(s32 arg0) {
    void *sp0;
    M2C_UNK sp4;

    return func_00002A24(arg0, &sp0, (s32) &sp4);
}
#elif FW_VERSION < 282
void func_00002984(s32 arg0) {
    void *sp0;
    M2C_UNK sp4;

    func_00002A24(arg0, &sp0, (s32) &sp4);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003204);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003270);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000032CC);

s32 func_00003360(void) {
    return scePowerRequestSuspend();
}

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000337C);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003410);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003840);

void func_00003958(s32 arg0) {
    void *sp0;
    M2C_UNK sp4;

    func_00003A00(arg0, &sp0, (s32) &sp4);
}
#endif

#if FW_VERSION < 103
int func_00003978(struct adhocctl_ctx *p)
{
	u32 bits;
	int event;
	int data;
	int ret;

	ret = sceKernelPollEventFlag(p->evf, 8, 0x11, &bits);
	if (ret == 0x800201AF)
		return 0;
	if (ret < 0)
		return ret;
	if (bits & 8)
		ret = func_00002A24(p, (s32)&event, (s32)&data);
	return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
int func_00003978(struct adhocctl_ctx *p)
{
	u32 bits;
	int event;
	int data;
	int ret;

	ret = sceKernelPollEventFlag(p->evf, 8, 1, &bits);
	if (ret == 0x800201AF)
		return 0;
	if (ret < 0)
		return ret;
	if (bits & 8) {
		sceKernelClearEventFlag(p->evf, ~8);
		ret = func_00002A24(p, (s32)&event, (s32)&data);
	}
	return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003978);
#endif

#if FW_VERSION == 100
s32 func_00002A24(struct adhocctl_ctx *p, int *event, int *data){
	int ret = 0;
	int r;

	for (;;) {
		r = sceNetConfigGetIfEvent(D_00006138, event, data);
		if (r == 0x80410184)
			goto end;
		if (r < 0) {
			ret = r;
			goto end;
		}
		switch (*event) {
		case 4:
			ret = 0x80410B03;
			break;
		case 5:
			if (p->unk18 == 0) {
				p->unk18 = 1;
				ret = 0x80410B0E;
			}
			break;
		case 7:
			r = func_000028B0(p);
			if (r < 0) {
				ret = r;
				goto end;
			}
			ret = 0x80410B0F;
			break;
		}
	}
end:
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002A24(struct adhocctl_ctx *p, int *event, int *data){
	int ret = 0;
	int r;

	for (;;) {
		r = sceNetConfigGetIfEvent(D_000059E8, event, data);
		if (r == 0x80410184)
			break;
		if (r < 0) {
			ret = r;
			break;
		}
		switch (*event) {
		case 4:
			if (p->state == 1)
				p->unk24 = 0x80410B83;
			ret = 0x80410B03;
			break;
		case 5:
			if (p->unk18 == 0) {
				p->unk18 = 1;
				ret = 0x80410B0E;
			}
			break;
		case 7:
			if (p->state == 1)
				p->unk24 = 0x80410B84;
			func_000025E0(5, 0);
			ret = func_000028B0(p);
			if (ret >= 0)
				ret = 0x80410B0F;
			break;
		}
	}
	if (sceKernelPollEventFlag(p->evf, 0x42, 1, 0) == 0)
		ret = 0;
	return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00002A24(struct adhocctl_ctx *p, int *event, int *data){
	int ret = 0;
	int r;

	for (;;) {
		r = sceNetConfigGetIfEvent(D_00006138, event, data);
		if (r == 0x80410184)
			goto end;
		if (r < 0) {
			ret = r;
			goto end;
		}
		switch (*event) {
		case 4:
			if (p->state == 1)
				p->unk24 = 0x80410B83;
			ret = 0x80410B03;
			break;
		case 5:
			if (p->unk18 == 0) {
				p->unk18 = 1;
				ret = 0x80410B0E;
			}
			break;
		case 7:
			if (p->state == 1)
				p->unk24 = 0x80410B84;
			func_00002598(5, 0);
			r = func_000028B0(p);
			if (r < 0) {
				ret = r;
				goto end;
			}
			ret = 0x80410B0F;
			break;
		}
	}
end:
	return ret;
}
#endif

#if FW_VERSION == 103
s32 func_00002A24(struct adhocctl_ctx *p, int *event, int *data){
	int ret = 0;
	int r;

	for (;;) {
		r = sceNetConfigGetIfEvent(D_00006138, event, data);
		if (r == 0x80410184)
			break;
		if (r < 0) {
			ret = r;
			goto end;
		}
		switch (*event) {
		case 4:
			if (p->state == 1)
				p->unk24 = 0x80410B83;
			ret = 0x80410B03;
			break;
		case 5:
			if (p->unk18 == 0) {
				p->unk18 = 1;
				ret = 0x80410B0E;
			}
			break;
		case 7:
			if (p->state == 1)
				p->unk24 = 0x80410B84;
			func_00002598(5, 0);
			ret = func_000028B0(p);
			if (ret < 0)
				goto end;
			ret = 0x80410B0F;
			break;
		}
	}
	if (sceKernelPollEventFlag(p->evf, 0x42, 1, 0) == 0)
		ret = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00002A24);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000032AC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00004364);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003A74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000044B0);
#endif

#if FW_VERSION < 201
static inline s32 calc_rem_timeout(u32 limit, u64 start, u32 *out)
{
    if (limit == 0) {
        *out = 0;
        return 0;
    }
    {
#if FW_VERSION < 150
        u64 now = sceNetGetSystemClockUsec();
#else
        u64 now = sceKernelGetSystemTimeWide();
#endif
        if (now - start >= (u64)limit)
            return 0x80410B05;
        *out = limit - (u32)(now - start);
        return 0;
    }
}

int func_00003ED4(struct gm_request *gm, unsigned char *out_ch, unsigned char *out_slot);
s32 func_000052A8(struct gm_request *req, u64 start, s32 listenId, void *buf, s32 len);
s32 func_00005640(struct gm_request *req, u64 start, s32 sock, char *buf, s32 len);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
#define GM_CONF_SAVED D_00007030
#define GM_MSG_BUF D_00007034
#define GM_SCAN_BUF D_00006FD4
#define GM_CHANNELS D_00006140
#define GM_GET_TAGINFO get_taginfo
#elif FW_VERSION == 150
#define GM_CONF_SAVED D_000063D4
#define GM_MSG_BUF D_000063D8
#define GM_SCAN_BUF D_000067D8
#define GM_CHANNELS D_000059F0
#define GM_GET_TAGINFO func_00004D94
#elif FW_VERSION >= 151
#define GM_CONF_SAVED D_000063D4
#define GM_MSG_BUF D_00006318
#define GM_SCAN_BUF D_00006718
#define GM_CHANNELS D_000059F0
#define GM_GET_TAGINFO func_00004D94
#else
#define GM_CONF_SAVED D_00006BD0
#define GM_MSG_BUF D_00006BD4
#define GM_SCAN_BUF D_00006FD4
#define GM_CHANNELS D_00006140
#define GM_GET_TAGINFO get_taginfo
#endif

int func_00002B38(struct adhocctl_ctx *p, struct gm_request *req)
{
	unsigned char channel;
	unsigned char slot;
	u_int16_t shortval;
	struct adhocctl_ssid ssid;
	struct bss_req bss;
	struct auth_param prp_param;
	struct SceNetAdhocctlNickname username;
	unsigned short wlan_param[8];
	u_int32_t intval;
	int unk;
	u_int64_t start;
	char *buf;
	int msglen;
	int id;
	int ret;
	int result;
	int i;

	if (p->state != 0) {
		ret = 0x80410B02;
		return ret;
	}
#if FW_VERSION >= 102
	ret = sceWlanGetSwitchState();
	if (ret == 0) {
		return 0x80410B03;
	}
#endif
#if FW_VERSION >= 150
	start = sceKernelGetSystemTimeWide();
#else
	start = sceNetGetSystemClockUsec();
#endif
	GM_CONF_SAVED = -1;
	while (1) {
		ret = calc_rem_timeout(req->timeout, start, &intval);
		if (ret < 0)
			goto err;
		ret = sceWlanDevAttach();
		if (ret == 0 || ret == 0x80410D0F)
			break;
		if (ret < 0 && ret != 0x80410D0E)
			return ret;
		sceKernelDelayThread(1000000);
	}

	p->unk18 = 0;
	ret = sceNetConfigUpInterface(D_00006284);
	if (ret < 0)
		goto err;
	ret = sceNetConfigSetIfEventFlag(D_00006284, p->evf, 8);
	if (ret < 0)
		goto err;
	ret = sceWlanGetSwitchState();
	if (ret == 0) {
		ret = 0x80410B03;
		goto err;
	}

	if (!(req->flags & 1)) {
		__builtin_memset(&ssid, 0, sizeof(ssid));
		ret = func_0000155C(p, &ssid);
		if (ret < 0)
			goto err;
		req->param.ssidlen = ret;
		__builtin_memcpy(req->param.ssid, &ssid, req->param.ssidlen);
		ret = func_00003ED4(req, &channel, &slot);
		result = func_00003978(p);
		if (ERROR_FACILITY(result) == 0x41) {
			ret = result;
			goto done;
		}
		if (ret < 0)
			goto err;
		req->param.channel = channel;
		req->param.ifs0 = slot;
	}

	if (req->flags & 2) {
		ret = func_000042E4(4);
		if (ret < 0)
			goto err;
		GM_CONF_SAVED = ret;
		ret = sceWlanDrv_lib_5BAA1FE5(1);
		if (ret < 0)
			goto err;
	}

	__builtin_memset(&bss, 0, sizeof(bss));
	bss.desc.ssid_len = req->param.ssidlen;
	__builtin_memcpy(bss.desc.u.ssid, req->param.ssid, req->param.ssidlen);
	bss.desc.unk28 = 2;
	bss.desc.unk2C = req->param.beacon;
	bss.desc.channel = req->param.channel;
	bss.desc.unk3E = 0x22;
	unk = 0;
	ret = sceNetConfig80211CreateRequest(D_00006284, &bss, &unk);
	result = func_00003978(p);
	if (ERROR_FACILITY(result) == 0x41) {
		ret = result;
		goto done;
	}
	if (ret < 0)
		goto err;
#if FW_VERSION >= 102
	ret = func_000013A0(p);
	if (ret < 0)
		goto err;
#endif
	ret = func_00003978(p);
	if (ret < 0)
		goto err;
	ret = sceUtilityGetSystemParamString(1, username.data, sizeof(username));
	if (ret < 0)
		goto err;
	ret = func_00003978(p);
	if (ret < 0)
		goto err;
	prp_param.unk0 = 1000000;
	prp_param.unk4 = 500000;
#if FW_VERSION == 100
	prp_param.unk8 = 10;
#else
	prp_param.unk8 = 5;
#endif
	prp_param.unkC = 30000000;
	prp_param.unk10 = 300000000;
	ret = _sce_pspnet_adhoc_prp_start(D_00006284, 0x30, 0x2000, &prp_param, 0x10, username.data);
	if (ret < 0)
		goto err;

	msglen = req->param.keysize + req->num * sizeof(struct SceNetEtherAddr) + 25;
	buf = GM_MSG_BUF;
	buf[0] = 1;
	buf[1] = 1;
	intval = ntohl32(msglen - 6);
	__builtin_memcpy(buf + 2, &intval, sizeof(intval));
	buf += 6;
	buf[0] = 1;
	shortval = ntohs16(req->param.keysize);
	__builtin_memcpy(buf + 1, &shortval, sizeof(shortval));
	if (req->param.keysize != 0)
		__builtin_memcpy(buf + 3, req->param.enckey, req->param.keysize);
	buf += req->param.keysize + 3;
	buf[0] = 2;
	shortval = ntohs16(req->num * sizeof(struct SceNetEtherAddr));
	__builtin_memcpy(buf + 1, &shortval, sizeof(shortval));
	for (i = 0; i < req->num; i++)
		__builtin_memcpy(buf + 3 + i * sizeof(struct SceNetEtherAddr), &req->macs[i], sizeof(struct SceNetEtherAddr));
	buf += req->num * sizeof(struct SceNetEtherAddr) + 3;
	*buf++ = 3;
	shortval = ntohs16(2);
	__builtin_memcpy(buf, &shortval, sizeof(shortval));
	buf += sizeof(shortval);
	shortval = ntohs16(req->param.maxpdu);
	__builtin_memcpy(buf, &shortval, sizeof(shortval));
	buf += sizeof(shortval);
	*buf++ = 4;
	shortval = ntohs16(1);
	__builtin_memcpy(buf, &shortval, sizeof(shortval));
	buf += sizeof(shortval);
	*buf++ = req->param.ifs0;
	*buf++ = 5;
	shortval = ntohs16(1);
	__builtin_memcpy(buf, &shortval, sizeof(shortval));
	buf += sizeof(shortval);
	*buf++ = req->param.ifsslot;

	ret = sceNetAdhocPtpListen(&req->macs[0], 0x8001, 0x2000, 200000, (u32)req->timeout / 200 * 1000 + 1, req->num - 1, 0);
	if (ret < 0)
		goto err;
	id = ret;
	ret = func_000052A8(req, start, id, GM_MSG_BUF, msglen);
	if (ret < 0) {
		sceNetAdhocPtpClose(id, 0);
		goto done;
	}
	ret = sceNetAdhocPtpClose(id, 0);
	if (ret < 0)
		goto err;
	sceNetAdhocAuth_lib_6CE209A3();
	ret = sceWlanDrv_lib_56F467CA(wlan_param);
	if (ret < 0)
		goto err;
#if FW_VERSION >= 150
	wlan_param[0] = req->param.beacon - 2;
	wlan_param[1] = 0xFF;
	wlan_param[2] = 1000 / req->param.beacon + 1;
#elif FW_VERSION >= 102
	wlan_param[0] = (u32)(req->param.beacon * 0.4 + 1.0);
	wlan_param[1] = 0xFF;
	wlan_param[2] = 1000 / req->param.beacon + 1;
#else
	wlan_param[0] = (u32)(req->param.beacon * 0.4 + 1.0);
	wlan_param[1] = 0xFF;
#endif
	ret = sceWlanDrv_lib_2D0FAE4E(wlan_param);
	if (ret < 0)
		goto err;
	ret = func_00003978(p);
	if (ret < 0)
		goto err;

	__builtin_memcpy(req->param.mcastaddr, &req->macs[0], sizeof(struct SceNetEtherAddr));
	req->param.mcastaddr[0] |= 3;
	req->param.mystaid = 0;
	req->param.max = req->num;
	req->param.aggregation = 1;
#if FW_VERSION >= 150
	sceNetAdhocAuth_lib_72AAC6D3(req->param.keysize, req->param.enckey);
	shortval = req->param.keysize;
	req->param.keysize = 0;
	unk = 0;
	ret = sceNetConfig80211EnterGameMode(D_00006284, &req->param, &req->macs[0], &unk);
	req->param.keysize = shortval;
#else
	unk = 0;
	ret = sceNetConfig80211EnterGameMode(D_00006284, &req->param, &req->macs[0], &unk);
#endif
	result = func_00003978(p);
	if (ERROR_FACILITY(result) == 0x41) {
		ret = result;
		goto done;
	}
	if (ret < 0)
		goto err;
	p->channel = req->param.channel;
	p->state = 3;
done:
	if (ret < 0) {
err:
#if FW_VERSION >= 150
		sceNetAdhocAuth_lib_72AAC6D3(0, NULL);
#endif
		_sce_pspnet_adhoc_prp_stop();
		sceNetConfigSetIfEventFlag(D_00006284, 0, 0);
		unk = 0;
		sceNetConfig80211LeaveRequest(D_00006284, &unk);
		if (req->flags & 2) {
			sceWlanDrv_lib_5BAA1FE5(0);
			if (GM_CONF_SAVED >= 0)
				func_000042E4(GM_CONF_SAVED);
		}
		sceNetConfigDownInterface(D_00006284);
		sceWlanDevDetach();
	}
	return ret;
}

int func_00003304(struct adhocctl_ctx *p, struct gm_request *req)
{
	struct SceNetEtherAddr mac;
	struct adhocctl_ssid ssid;
	struct scan_req scan;
	struct bss_req bss;
	struct auth_param prp_param;
	struct SceNetAdhocctlNickname username;
	unsigned short wlan_param[8];
	u_int32_t lefttime;
	int size;
	int unk;
#if FW_VERSION < 152
	int sys_ch;
#endif
	int msglen;
	int datalen;
	u_int64_t start;
	struct scan_entry *entry;
	char *data;
	int id = 0;
	int ret;
	int result;
	int i;

	if (p->state != 0) {
		ret = 0x80410B02;
		return ret;
	}
#if FW_VERSION >= 102
	ret = sceWlanGetSwitchState();
	if (ret == 0) {
		return 0x80410B03;
	}
#endif
#if FW_VERSION >= 150
	start = sceKernelGetSystemTimeWide();
#else
	start = sceNetGetSystemClockUsec();
#endif
	GM_CONF_SAVED = -1;
	while (1) {
		ret = calc_rem_timeout(req->timeout, start, &lefttime);
		if (ret < 0)
			goto done;
		ret = sceWlanDevAttach();
		if (ret == 0 || ret == 0x80410D0F)
			break;
		if (ret < 0 && ret != 0x80410D0E)
			return ret;
		sceKernelDelayThread(1000000);
	}

	p->unk18 = 0;
	ret = sceNetConfigUpInterface(D_00006284);
	if (ret < 0)
		goto err;
	ret = sceNetConfigSetIfEventFlag(D_00006284, p->evf, 8);
	if (ret < 0)
		goto err;
	ret = sceWlanGetSwitchState();
	if (ret == 0) {
		ret = 0x80410B03;
		goto done;
	}

	if (!(req->flags & 1)) {
		__builtin_memset(&ssid, 0, sizeof(ssid));
		ret = func_0000155C(p, &ssid);
		if (ret < 0)
			goto err;
		req->param.ssidlen = ret;
		__builtin_memcpy(req->param.ssid, &ssid, req->param.ssidlen);
	}

	if (req->flags & 2) {
		ret = func_000042E4(4);
		if (ret < 0)
			goto err;
		GM_CONF_SAVED = ret;
		ret = sceWlanDrv_lib_5BAA1FE5(1);
		if (ret < 0)
			goto err;
	}

	__builtin_memset(&scan, 0, sizeof(scan));
	__builtin_memcpy(scan.ssid, req->param.ssid, req->param.ssidlen);
	scan.ssid_len = req->param.ssidlen;
	scan.type = 2;
	__builtin_memcpy(scan.channels, GM_CHANNELS, 3);
	scan.unk3C = 1;
	scan.unk44 = 6;
	scan.unk48 = 100;
	scan.unk40 = 0;
rescan:
	entry = (struct scan_entry *)GM_SCAN_BUF;
	__builtin_memset(entry, 0, sizeof(GM_SCAN_BUF));
	size = sizeof(GM_SCAN_BUF);
	unk = 0;
	ret = sceNetConfig80211ScanRequest(D_00006284, &scan, &size, entry, &unk);
	result = func_00003978(p);
	if (ERROR_FACILITY(result) == 0x41) {
		ret = result;
		goto done;
	}
	if (ret < 0)
		goto err;
	ret = func_00003978(p);
	if (ret < 0)
		goto err;
	ret = calc_rem_timeout(req->timeout, start, &lefttime);
	if (ret < 0)
		goto err;
	if (size == 0)
		goto rescan;
	for (entry = (struct scan_entry *)GM_SCAN_BUF; entry != NULL; entry = entry->next) {
		if (func_000049F0(entry->desc.u.ssid, req->param.ssid, 32) == 0 && entry->desc.unk28 == 2)
			goto found;
	}
	goto rescan;
found:
#if FW_VERSION < 152
	ret = sceUtilityGetSystemParamInt(2, &sys_ch);
	if (ret < 0)
		goto err;
	if (sys_ch != 0 && sys_ch != entry->desc.channel) {
		ret = 0x80410B11;
		goto done;
	}
#endif

	__builtin_memset(&bss, 0, sizeof(bss));
	bss.desc = entry->desc;
	bss.unk60 = 1;
	unk = 0;
	ret = sceNetConfig80211JoinRequest(D_00006284, &bss, &unk);
	result = func_00003978(p);
	if (ERROR_FACILITY(result) == 0x41) {
		ret = result;
		goto done;
	}
	if (ret < 0)
		goto err;
	ret = func_00003978(p);
	if (ret < 0)
		goto err;
	ret = sceUtilityGetSystemParamString(1, username.data, sizeof(username));
	if (ret < 0)
		goto err;
	ret = func_00003978(p);
	if (ret < 0)
		goto err;
	prp_param.unk0 = 1000000;
	prp_param.unk4 = 500000;
#if FW_VERSION == 100
	prp_param.unk8 = 10;
#else
	prp_param.unk8 = 5;
#endif
	prp_param.unkC = 30000000;
	prp_param.unk10 = 300000000;
	ret = _sce_pspnet_adhoc_prp_start(D_00006284, 0x30, 0x2000, &prp_param, 0x10, username.data);
	if (ret < 0)
		goto err;

	ret = sceNetGetLocalEtherAddr(&mac);
	if (ret < 0)
		goto err;
	ret = sceNetAdhocPtpOpen(&mac, 0x8001, &req->macs[0], 0x8001, 0x2000, 200000, (u32)req->timeout / 200 * 1000 + 1, 0);
	if (ret < 0)
		goto err;
	id = ret;
reconnect:
	ret = calc_rem_timeout(req->timeout, start, &lefttime);
	if (ret < 0)
		goto done;
	ret = sceNetAdhocPtpConnect(id, lefttime, 0);
	if (ret < 0) {
		if (ret != 0x80410718)
			goto done;
		sceKernelDelayThread(1000000);
		goto reconnect;
	}

	ret = func_00005640(req, start, id, GM_MSG_BUF, 6);
	if (ret < 0)
		goto done;
	data = GM_MSG_BUF;
	if (data[0] != 1 || data[1] != 1) {
		ret = 0x80410B82;
		goto done;
	}
	__builtin_memcpy(&msglen, data + 2, sizeof(msglen));
	msglen = ntohl32(msglen);
	if (msglen > (int)sizeof(GM_MSG_BUF) - 6) {
		ret = 0x80410B83;
		goto done;
	}
	ret = func_00005640(req, start, id, GM_MSG_BUF + 6, msglen);
	if (ret < 0)
		goto done;
	ret = sceNetAdhocPtpClose(id, 0);
	id = 0;
	if (ret < 0)
		goto err;

	data = GM_GET_TAGINFO(1, GM_MSG_BUF + 6, msglen, &datalen);
	if (data == NULL || datalen > 16) {
		ret = 0x80410B84;
		goto done;
	}
	req->param.keysize = datalen;
	if (req->param.keysize != 0)
		__builtin_memcpy(req->param.enckey, data, req->param.keysize);
	data = GM_GET_TAGINFO(2, GM_MSG_BUF + 6, msglen, &datalen);
	if (data == NULL || datalen < 12 || datalen > 96 || datalen % 6 != 0) {
		ret = 0x80410B85;
		goto done;
	}
	req->num = datalen / 6;
	for (i = 0; i < req->num; i++)
		__builtin_memcpy(&req->macs[i], data + i * sizeof(struct SceNetEtherAddr), sizeof(struct SceNetEtherAddr));
	data = GM_GET_TAGINFO(3, GM_MSG_BUF + 6, msglen, &datalen);
	if (data == NULL || datalen != 2) {
		ret = 0x80410B86;
		goto done;
	}
	__builtin_memcpy(&req->param.maxpdu, data, datalen);
	req->param.maxpdu = ntohs16(req->param.maxpdu);
	data = GM_GET_TAGINFO(4, GM_MSG_BUF + 6, msglen, &datalen);
	if (data == NULL || datalen != 1) {
		ret = 0x80410B87;
		goto done;
	}
	req->param.ifs0 = *data;
	data = GM_GET_TAGINFO(5, GM_MSG_BUF + 6, msglen, &datalen);
	if (data == NULL || datalen != 1) {
		ret = 0x80410B88;
		goto done;
	}
	req->param.ifsslot = *data;

	sceNetAdhocAuth_lib_6CE209A3();
	ret = sceWlanDrv_lib_56F467CA(wlan_param);
	if (ret < 0)
		goto err;
#if FW_VERSION >= 150
	wlan_param[0] = entry->desc.unk2C - 2;
	wlan_param[1] = 0xFF;
	wlan_param[2] = 1000 / entry->desc.unk2C + 1;
#elif FW_VERSION >= 102
	wlan_param[0] = (u32)(entry->desc.unk2C * 0.4 + 1.0);
	wlan_param[1] = 0xFF;
	wlan_param[2] = 1000 / entry->desc.unk2C + 1;
#else
	wlan_param[0] = (u32)(entry->desc.unk2C * 0.4 + 1.0);
	wlan_param[1] = 0xFF;
#endif
	ret = sceWlanDrv_lib_2D0FAE4E(wlan_param);
	if (ret < 0)
		goto err;
	ret = func_00003978(p);
	if (ret < 0)
		goto err;

	__builtin_memcpy(req->param.mcastaddr, &req->macs[0], sizeof(struct SceNetEtherAddr));
	req->param.mcastaddr[0] |= 3;
	req->param.beacon = entry->desc.unk2C;
	for (i = 1; i < req->num; i++) {
		if (func_000049F0(&req->macs[i], &mac, sizeof(mac)) == 0)
			break;
	}
	req->param.mystaid = i;
	req->param.max = req->num;
	req->param.aggregation = 1;
#if FW_VERSION >= 150
	{
		u_int16_t keysize;
		sceNetAdhocAuth_lib_72AAC6D3(req->param.keysize, req->param.enckey);
		keysize = req->param.keysize;
		req->param.keysize = 0;
		unk = 0;
		ret = sceNetConfig80211EnterGameMode(D_00006284, &req->param, &req->macs[0], &unk);
		req->param.keysize = keysize;
	}
#else
	unk = 0;
	ret = sceNetConfig80211EnterGameMode(D_00006284, &req->param, &req->macs[0], &unk);
#endif
	result = func_00003978(p);
	if (ERROR_FACILITY(result) == 0x41) {
		ret = result;
		goto done;
	}
	if (ret < 0)
		goto err;
	p->channel = entry->desc.channel;
	p->state = 3;
done:
	if (ret < 0) {
		if (id > 0)
			sceNetAdhocPtpClose(id, 0);
err:
#if FW_VERSION >= 150
		sceNetAdhocAuth_lib_72AAC6D3(0, NULL);
#endif
		_sce_pspnet_adhoc_prp_stop();
		sceNetConfigSetIfEventFlag(D_00006284, 0, 0);
		unk = 0;
		sceNetConfig80211LeaveRequest(D_00006284, &unk);
		if (req->flags & 2) {
			sceWlanDrv_lib_5BAA1FE5(0);
			if (GM_CONF_SAVED >= 0)
				func_000042E4(GM_CONF_SAVED);
		}
		sceNetConfigDownInterface(D_00006284);
		sceWlanDevDetach();
	}
	return ret;
}
#undef GM_CONF_SAVED
#undef GM_MSG_BUF
#undef GM_SCAN_BUF
#undef GM_CHANNELS
#undef GM_GET_TAGINFO
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003A00);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00003B80);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000432C);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00004D48);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000515C);
#endif

#if FW_VERSION <= 102
int func_000051D0(struct adhocctl_ctx *p, struct gm_request *req)
{
	int unk;
	int ret;

	ret = 0;
	if (p->state == 1) {
		ret = 0x80410B0B;
		goto end;
	}
	unk = 0;
	sceNetConfig80211LeaveRequest(D_00006284, &unk);
	_sce_pspnet_adhoc_prp_stop();
	sceNetConfigSetIfEventFlag(D_00006284, 0, 0);
	unk = 0;
	sceNetConfig80211LeaveRequest(D_00006284, &unk);
	if (req->flags & 2) {
		sceWlanDrv_lib_5BAA1FE5(0);
		if (D_00006BD0 >= 0)
			func_000042E4(D_00006BD0);
	}
	sceNetConfigDownInterface(D_00006284);
	sceWlanDevDetach();
#if FW_VERSION == 102
	p->unk24 = 0;
#endif
	p->state = 0;
end:
	return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000051D0);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 150
#define D_00006140 D_000059F0
#define D_00006BAC D_000063B0
#define D_00006FD4 D_000067D8
#elif FW_VERSION >= 151
#define D_00006140 D_000059F0
#define D_00006BAC D_000062F0
#define D_00006FD4 D_00006718
#endif
int func_00003ED4(struct gm_request *gm, unsigned char *out_ch, unsigned char *out_slot)
{
    struct scan_req req;
    int size;
    int unk;
    int ch_param;
    int ret;
    struct gm_bss *bss;
    unsigned int mask = 0;
    int i, j;

    __builtin_memset(&req, 0, sizeof(req));
    req.type = 2;
    __builtin_memcpy(req.channels, D_00006140, 3);
    req.unk3C = 1;
    req.unk44 = 6;
    req.unk48 = 500;
    req.unk40 = 0;

    __builtin_memset(D_00006FD4, 0, sizeof(D_00006FD4));
    size = sizeof(D_00006FD4);
    unk = 0;
    ret = sceNetConfig80211ScanRequest(D_00006284, &req, &size, (struct scan_entry *)D_00006FD4, &unk);
    if (ret < 0)
        goto end;

    __builtin_memset(D_00006BAC, 0, sizeof(D_00006BAC));
    if (size != 0) {
        for (bss = (struct gm_bss *)D_00006FD4; bss != NULL; bss = bss->next) {
            if (bss->unk2C == 2 && bss->unk4E == 2) {
                for (i = 0; i < 3; i++) {
                    if (bss->channel == D_00006140[i])
                        break;
                }
                if (ch_param == 3)
                    continue;
                if (bss->unk51 < 15)
                    continue;
                if (bss->unk51 + bss->unk52 * (bss->unk50 - 1) >= 256)
                    continue;
                for (j = 0; j < bss->unk50; j++) {
                    int slot = (bss->unk51 + bss->unk52 * j - 15) / 8;
                    D_00006BAC[i].bits |= (1 << slot);
                }
                D_00006BAC[i].count += bss->unk50;
            }
        }
    }

    ret = sceUtilityGetSystemParamInt(2, &ch_param);
    if (ret < 0)
        goto end;
    if (ch_param != 11 && ch_param != 6 && ch_param != 1)
        ch_param = 0;

    for (i = 0; i < gm->num; i++) {
        mask |= (1 << i);
    }

    while (1) {
        int best = -1;
        int best_cnt = 0;

        for (i = 0; i < 3; i++) {
            if (D_00006BAC[i].used == 1)
                continue;
            if (ch_param != 0 && D_00006140[i] != ch_param)
                continue;
            if (best == -1) {
                best = i;
                best_cnt = D_00006BAC[i].count;
            } else if (D_00006BAC[i].count < best_cnt) {
                best = i;
                best_cnt = D_00006BAC[i].count;
            }
        }
#if FW_VERSION < 150
        if (best == -1 || D_00006BAC[best].count + gm->num > 16) {
            ret = 0x80410B0D;
            goto end;
        }

        for (i = 0; i < 32 - gm->num; i++) {
            if ((D_00006BAC[best].bits & (mask << i)) == 0)
                break;
        }
        if (i == 32 - gm->num) {
#else
        if (best == -1 || D_00006BAC[best].count >= 8 || D_00006BAC[best].count + gm->num > 16) {
            ret = 0x80410B0D;
            goto end;
        }

        for (i = 0; i <= 29 - gm->num; i++) {
            if ((D_00006BAC[best].bits & (mask << i)) == 0)
                break;
        }
        if (i > 29 - gm->num) {
#endif
            D_00006BAC[best].used = 1;
        } else {
            *out_ch = D_00006140[best];
            *out_slot = i * 8 + 15;
            break;
        }
    }
end:
    return ret;
}
#if FW_VERSION >= 150
#undef D_00006140
#undef D_00006BAC
#undef D_00006FD4
#endif
#endif

#if FW_VERSION < 201

int func_000042E4(int value)
{
	struct wlan_conf conf;
	int ret;
	int old;

	__builtin_memset(&conf, 0, sizeof(conf));
	ret = sceNetConfig80211GetConf(D_00006284, &conf);
	if (ret < 0)
		return ret;
	old = conf.unk11;
	conf.unk11 = value;
	ret = sceNetConfig80211SetConf(D_00006284, &conf);
	if (ret < 0)
		return ret;
	return old;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000042E4);
#endif

#if FW_VERSION == 103
void func_00004730(struct adhocctl_ctx *p, struct gm_request *req)
{
	int unk;

	unk = 0;
	sceNetConfig80211LeaveRequest(D_00006284, &unk);
	_sce_pspnet_adhoc_prp_stop();
	sceNetConfigSetIfEventFlag(D_00006284, 0, 0);
	unk = 0;
	sceNetConfig80211LeaveRequest(D_00006284, &unk);
	if (req->flags & 2) {
		sceWlanDrv_lib_5BAA1FE5(0);
		if (D_00007030 >= 0)
			func_000042E4(D_00007030);
	}
	sceNetConfigDownInterface(D_00006284);
	sceWlanDevDetach();
	p->unk24 = 0;
	p->state = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000047F4(struct adhocctl_ctx *p, u8 *info)
{
	int unk;

	unk = 0;
	sceNetConfig80211LeaveRequest(D_00006284, &unk);
	sceNetAdhocAuth_lib_72AAC6D3(0, 0);
	_sce_pspnet_adhoc_prp_stop();
	sceNetConfigSetIfEventFlag(D_00006284, 0, 0);
	unk = 0;
	sceNetConfig80211LeaveRequest(D_00006284, &unk);
	if (*(u32 *)(info + 0xB8) & 2) {
		sceWlanDrv_lib_5BAA1FE5(0);
		if (D_000063D4 >= 0)
			func_000042E4(D_000063D4);
	}
	sceNetConfigDownInterface(D_00006284);
	sceWlanDevDetach();
	p->unk24 = 0;
	p->state = 0;
}
#endif

#if FW_VERSION < 201
s32 func_000052A8(struct gm_request *req, u64 start, s32 listenId, void *buf, s32 len)
{
    u16 port;
    u8 mac[16];
    u8 doneMacs[15][6];
    u32 timeout;
    s32 sendLen;
    s32 doneCount = 0;
    s32 ret = 0;
    s32 connId;
    s32 i;

    __builtin_memset(doneMacs, 0, sizeof(doneMacs));

    if (doneCount < req->num - 1) {
        do {
            ret = calc_rem_timeout(req->timeout, start, &timeout);
            if (ret < 0)
                goto out;

            ret = sceNetAdhocPtpAccept(listenId, (void *)mac, &port, timeout, 0);
            if (ret < 0)
                goto out;

            connId = ret;
            if (port != 0x8001) {
                sceNetAdhocPtpClose(connId, 0);
                connId = 0;
                continue;
            }

            for (i = 1; i < req->num; i++) {
                if (func_000049F0(&req->macs[i], mac, 6) == 0)
                    break;
            }
            if (i == req->num) {
                sceNetAdhocPtpClose(connId, 0);
                connId = 0;
                continue;
            }

            for (i = 0; i < doneCount; i++) {
                if (func_000049F0(doneMacs[i], mac, 6) == 0) {
                    sceNetAdhocPtpClose(connId, 0);
                    connId = 0;
                }
            }

            ret = calc_rem_timeout(req->timeout, start, &timeout);
            if (ret < 0)
                break;

            sendLen = len;
            ret = sceNetAdhocPtpSend(connId, buf, &sendLen, timeout, 0);
            if (ret < 0)
                break;

            ret = calc_rem_timeout(req->timeout, start, &timeout);
            if (ret < 0)
                break;

            if (timeout > 3000000)
                timeout = 3000000;

            ret = sceNetAdhocPtpFlush(connId, timeout, 0);
            if (ret < 0) {
                if (timeout != 3000000 || (ret != (s32)0x80410715 && ret != (s32)0x8041070C))
                    break;
            }

            ret = sceNetAdhocPtpClose(connId, 0);
            connId = 0;
            if (ret < 0)
                goto out;

            __builtin_memcpy(doneMacs[doneCount], mac, 6);
            doneCount++;
        } while (doneCount < req->num - 1);

        if (connId > 0)
            sceNetAdhocPtpClose(connId, 0);
    }

out:
    return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000047F4);

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00004A10);
#else
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000052A8);
#endif

#if FW_VERSION < 201
s32 func_00005640(struct gm_request *req, u64 start, s32 sock, char *buf, s32 len)
{
    u32 timeout;
    s32 recvLen;
    s32 ret = 0;

    while (len > 0) {
        ret = calc_rem_timeout(req->timeout, start, &timeout);
        if (ret < 0)
            break;
        recvLen = len;
        ret = sceNetAdhocPtpRecv(sock, buf, &recvLen, timeout, 0);
        if (ret < 0)
            break;
        len -= recvLen;
        buf += recvLen;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00005640);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00004EC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
char *func_00004D94(u_int8_t tag0, void *buf, int buflen, int *datalen)
{
	u_int8_t *p = buf;
	u_int8_t *end = p + buflen;
	u_int8_t tag;
	u_int16_t len;

	while (p < end) {
		tag = *p++;
		if ((unsigned int)(end - p) < 2)
			return 0;
		__builtin_memcpy(&len, p, 2);
		p += 2;
		len = ntohs16(len);
		if (end - p < len)
			return 0;
		if (tag == tag0) {
			*datalen = len;
			return (char *)p;
		}
		p += len;
	}
	return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_000059E8);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_000059F0);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006144);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006284);

int func_00004E24(void)
{
	static const char sema_name[] = "SceNetAdhocctl";
	int ret;

	ret = sceKernelCreateSema(sema_name, 0, 1, 1, NULL);
	D_00005B50 = ret;
	if (ret < 0)
		return ret;
	D_00005B54 = -1;
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00004E78(void) {
    if (D_00005B50 >= 0) {
        sceKernelDeleteSema((u32) D_00005B50);
    }
    D_00005B50 = -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00004E78(void) {
    if (D_00005B50 > 0) {
        sceKernelDeleteSema((u32) D_00005B50);
    }
    D_00005B50 = -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00004EB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004EB4(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelGetThreadId();
    var_v1 = 0;
    if (temp_v0 != D_00005B54) {
        sceKernelWaitSema(D_00005B50, 1, NULL);
        D_00005B54 = temp_v0;
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00004F10(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_00005B54 = -1;
        sceKernelSignalSema(D_00005B50, 1);
    }
}
#endif

#if FW_VERSION < 150
char *get_taginfo(u_int8_t tag0, void *buf, int buflen, int *datalen)
{
	u_int8_t *p = buf;
	u_int8_t *end = p + buflen;
	u_int8_t tag;
	u_int16_t len;

	while (p < end) {
		tag = *p++;
		if ((unsigned int)(end - p) < 2)
			return 0;
		__builtin_memcpy(&len, p, 2);
		p += 2;
		len = ntohs16(len);
		if (end - p < len)
			return 0;
		if (tag == tag0) {
			*datalen = len;
			return (char *)p;
		}
		p += len;
	}
	return 0;
}
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

char func_000048CC(char c)
{
	int f = D_00006360[c + 1];

	if (f & 2)
		c -= 0x20;
	return c;
}

char func_000048F8(char c)
{
	int f = D_00006360[c + 1];

	if (f & 1)
		c += 0x20;
	return c;
}

char func_00004924(int c)
{
	return D_00006360[c + 1];
}

M2C_UNK *func_00004938(void) {
    return &D_00006361;
}

void *func_00004944(const void *s, int c, int n) {
    const unsigned char *p = s;
    const unsigned char *r;
    unsigned char ch;

    ch = c;
    if (p != NULL) {
        r = NULL;
        while (n > 0) {
            r = p;
            n--;
            if (*p++ == ch) {
                goto found;
            }
        }
    }
    r = NULL;
found:
    return (void *)r;
}

void *func_0000497C(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

int func_000049F0(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

u8 *func_00004A30(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}

void *func_00004A64(void *s, int c, int n) {
    unsigned char *p;
    unsigned char ch;

    if (s != NULL) {
        ch = c;
        p = s;
        while (n > 0) {
            n--;
            *p++ = ch;
        }
    }
    return s;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_00005050(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

void func_00005098(const void *src, void *dst, s32 n) {
    func_0000497C(dst, src, n);
}
#endif

#if FW_VERSION < 151
int func_00004A90(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

void func_00004AD0(const void *src, void *dst, s32 n) {
    func_0000497C(dst, src, n);
}
#endif

#if FW_VERSION < 201
void func_00004AF4(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}

s32 func_00004B1C(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION < 151
char *func_00004B9C(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
char *func_00005164(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}
#endif

#if FW_VERSION < 201
char *func_00004BCC(const char *s, int c) {
    const char *p;

    c = (char)c;
    p = s;
    if (s == NULL) {
        return NULL;
    }
    while (*p++ != '\0') {
    }
    p--;
    do {
        if (*p == c) {
            return (char *)p;
        }
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000051DC(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION < 151
s32 func_00004C14(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION < 201
char *func_00004CAC(char *dst, const char *src, s32 n) {
    char *d;
    s32 i;

    d = dst;
    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == 0) {
            for (i++; i < n; i++)
                *d++ = 0;
            return dst;
        }
    }
    return dst;
}

char *func_00004D28(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

u8 *func_00004D58(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}

int func_00004D90(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_00005750);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006138);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006140);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006144);

INCLUDE_RODATA("nonmatchings/pspnet_adhocctl", D_00006284);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_0000581C);

void func_00005870(void) {
    if (D_000062A0 >= 0) {
        sceKernelDeleteSema((u32) D_000062A0);
    }
    D_000062A0 = -1;
}

INCLUDE_ASM("nonmatchings/pspnet_adhocctl", func_000058AC);

void func_00005918(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_000062A4 = -1;
        sceKernelSignalSema(D_000062A0, 1);
    }
}
#endif
