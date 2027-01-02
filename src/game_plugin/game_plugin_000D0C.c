/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* the module's instances of paf::MiconRCPtr (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef();
template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef();
template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p);
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
/* the list-item resource holders: this TU defines their destructors and ends with their vtables */
/* the base of the list-item resource holders; 1.00: its inline destructor is inlined into the derived
   ones and emitted out of line with the vtable (D_00011890 = vtable + 8) */
class Class_00011890 {
public:
    virtual ~Class_00011890() {}
};
/* vtable D_00011880 - 8 (1.00) */
class Class_00011880 : public Class_00011890 {
public:
    virtual ~Class_00011880();
    u8 unk04[0xC - 4];
    paf::SurfaceRCPtr<paf::Surface> tex;        /* +0x0C */
};
/* vtable D_00011870 - 8 (1.00) */
class Class_00011870 : public Class_00011890 {
public:
    virtual ~Class_00011870();
    u8 unk04[0x10 - 4];
    paf::MiconRCPtr<Mp_00000A78> icon0;         /* +0x10 */
    paf::MiconRCPtr<Mp_00000AA8> icon1;         /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> tex0;       /* +0x18 */
    paf::SurfaceRCPtr<paf::Surface> tex1;       /* +0x1C */
};
/* vtable D_00011860 - 8 (1.00) */
class Class_00011860 {
public:
    virtual ~Class_00011860();
    u8 unk04[0xC - 4];
    Class_00011880 a;                           /* +0x0C */
    Class_00011870 b;                           /* +0x1C */
    Str_00000EA0 name;                          /* +0x3C */
};
#endif

#if FW_VERSION == 100
Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p) : ptr(p) {
    AddRef();
}

void VList::PushBack(void *const &v)
{
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    /* placement construction of the value (with the throw() placement new's NULL check) */
    void **slot = &n->value;

    if (slot != 0) {
        *slot = v;
    }
    count++;
    n->prev = head->prev;
    n->next = head;
    head->prev->next = n;
    head->prev = n;
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

void func_00000E6C(VMap *map) {
    func_00000FE4(map);
}

Str_00000E88::~Str_00000E88() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

void func_00000FE4(VMap *map)
{
    map->Clear();
}

void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}

void *func_000010AC(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    GpRbNode *var_a0;
    void *var_v0;
    GpRbNode *var_v1;

    var_a0 = (GpRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (GpRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (GpRbNode *)(var_v1);
                var_v1 = (GpRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

Class_00011880::~Class_00011880()
{
}

Class_00011870::~Class_00011870()
{
}

Class_00011860::~Class_00011860()
{
}

PmPageArray::~PmPageArray()
{
    u8 *p = (u8 *) items;

    if (p != 0) {
        s32 i = count - 1;
        s32 off = i * sizeof(Str_00000EA0);

        if (i >= 0) {
            for (;;) {
                i--;
                ((Str_00000EA0 *) (p + off))->~Str_00000EA0();
                off -= sizeof(Str_00000EA0);
                if (i < 0) {
                    break;
                }
                p = (u8 *) items;
            }
            p = (u8 *) items;
        }
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION < 201
/* Class_00011890's destructor is inline (inlined into the derived ones above); its out-of-line copies,
   which the original emitted with the vtable, are these (the decls' #pragma interface suppresses gcc's) */
#endif

#if FW_VERSION == 100
void Class_00011890_D1(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
}

void Class_00011890_D0(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
    operator delete(p);
}

/* this TU's vtables (D_x = vtable + 8) */
__asm__(".section .rodata\n.space 8\n.previous");  /* _ZTV14Class_00011860: offset-to-top, RTTI */
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* a directory's size in bytes, rounded to the memory stick's clusters */
#if FW_VERSION == 103
#define GP_DIR_SIZE func_00001110
#define GP_CLUSTER_SIZE (D_00012198 * D_00012194)
#define GP_STRRCHR func_000107C0_v103
#elif FW_VERSION == 150
#define GP_DIR_SIZE func_000010F0
#define GP_CLUSTER_SIZE (D_00012A88 * D_00012A84)
#define GP_STRRCHR sce_paf_private_strrchr
#elif FW_VERSION == 152
#define GP_DIR_SIZE func_000010F0
#define GP_CLUSTER_SIZE (D_00012A68_v152 * D_00012A64_v152)
#define GP_STRRCHR sce_paf_private_strrchr
#endif

/* the callbacks of the list entries' load jobs: PBP data (A), icon and pictures (B) and B's completion */
#if FW_VERSION < 150
#define GP_JOB_A func_000014BC
#define GP_JOB_B func_00001CC8
#define GP_JOB_B_DONE func_00001D9C
#else
#if FW_VERSION < 152
#define GP_JOB_A func_00001274
#else
#define GP_JOB_A func_00001278
#endif
#define GP_JOB_B func_00001C4C
#define GP_JOB_B_DONE func_00002104
#endif

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p) : ptr(p) {
    AddRef();
}

void VList::PushBack(void *const &v)
{
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = v;
    }
    count++;
    n->prev = head->prev;
    n->next = head;
    head->prev->next = n;
    head->prev = n;
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

Class_00011880::~Class_00011880() {
}

Class_00011870::~Class_00011870() {
}

Class_00011860::~Class_00011860() {
}

Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

PmPageArray::~PmPageArray()
{
    Str_00000EA0 *p = items;

    if (p != 0) {
        s32 i = count - 1;
        s32 off = i * sizeof(Str_00000EA0);

        if (i >= 0) {
            for (;;) {
                i--;
                ((Str_00000EA0 *) ((u8 *) p + off))->~Str_00000EA0();
                off -= sizeof(Str_00000EA0);
                if (i < 0) {
                    break;
                }
                p = items;
            }
            p = items;
        }
        sce_paf_private_free2(p);
    }
}

void Class_00011890_D1(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
}

void Class_00011890_D0(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
    operator delete(p);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011860);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011870);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011880);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011890);
#endif

#if FW_VERSION == 103
s32 func_000010E8(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}

/* the size of a directory's files in clusters of the memory stick, plus the space of its entries */
s32 func_00001110(const char *path, u32 cluster)
{
    SceIoDirent ent;
    s32 fileNum = 0;
    s32 blockNum = 0;
    s32 ret;
    SceUID fd;

    sce_paf_private_memset(&ent, 0, sizeof(ent));
    fd = sceIoDopen(path);
    fileNum = 0;
    blockNum = 0;
    if (fd < 0) {
        return fd;
    }
    while ((ret = sceIoDread(fd, &ent)) != 0) {
        if (ret < 0) {
            sceIoDclose(fd);
            return ret;
        }
        if ((ent.d_stat.st_mode & 0xF000) == 0x1000 && sce_paf_private_strcmp(ent.d_name, ".") != 0
            && sce_paf_private_strcmp(ent.d_name, "..") != 0) {
            fileNum++;
            blockNum += ((u32) ent.d_stat.st_size + cluster - 1) / cluster;
        } else if ((ent.d_stat.st_mode & 0xF000) == 0x2000 || (ent.d_stat.st_mode & 0xF000) == 0x4000) {
            fileNum++;
            blockNum += ((u32) ent.d_stat.st_size + cluster - 1) / cluster;
        }
    }
    s32 size = blockNum * cluster;
    sceIoDclose(fd);
    return size + func_000010E8(fileNum, cluster);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000010C8(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000014BC(GameLoadJob *job, s32 jobId)
{
    s32 type;
    u32 size;
    void *buf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (job == 0) {
        return 0x80108501;
    }
    bool loaded = job->state == 2;
    if (loaded) {
        return 0;
    }
    buf = 0;
    if (func_00009574(job->idx, &type) != 0) {
        return 0x80108502;
    }
    switch (type) {
    case 2:
        job->type = type;
        break;
    case 1:
        job->type = type;
        break;
    case 3:
        job->type = type;
        return 0x80108502;
    default:
        return 0x80108502;
    }
    if (func_00009418(job->idx, &job->detail) != 0) {
        return 0x80108502;
    }
    if (func_00008284(job->idx, (GameSfoInfo *) job->unkA0) < 0) {
        return 0x80108502;
    }
    if (func_000090C0(job->idx, 1, &size) >= 0 && size != 0 && size <= 0xFA000) {
        if (func_00008578(job->idx, 1, size, &buf) >= 0 && buf != 0) {
            func_00007AF4((paf::SurfaceRCPtr<paf::Surface> *)job->icon, buf, size);
            func_0000797C(buf);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011860);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011870);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011880);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011890);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the size of a directory's files in clusters of the memory stick, plus the space of its entries */
s32 func_000010F0(const char *path, u32 cluster)
{
    SceIoDirent ent;
    s32 fileNum = 0;
    s32 blockNum = 0;
    s32 ret;
    SceUID fd;

    sce_paf_private_memset(&ent, 0, sizeof(ent));
    fd = sceIoDopen(path);
    fileNum = 0;
    blockNum = 0;
    if (fd < 0) {
        return fd;
    }
    while ((ret = sceIoDread(fd, &ent)) != 0) {
        if (ret < 0) {
            sceIoDclose(fd);
            return ret;
        }
        if ((ent.d_stat.st_mode & 0xF000) == 0x1000 && sce_paf_private_strcmp(ent.d_name, ".") != 0
            && sce_paf_private_strcmp(ent.d_name, "..") != 0) {
            fileNum++;
            blockNum += ((u32) ent.d_stat.st_size + cluster - 1) / cluster;
        } else if ((ent.d_stat.st_mode & 0xF000) == 0x2000 || (ent.d_stat.st_mode & 0xF000) == 0x4000) {
            fileNum++;
            blockNum += ((u32) ent.d_stat.st_size + cluster - 1) / cluster;
        }
    }
    s32 size = blockNum * cluster;
    sceIoDclose(fd);
    return size + func_000010C8(fileNum, cluster);
}
#endif

#if FW_VERSION == 152
s32 func_00001278(GameLoadJob *job, s32 jobId)
{
    s32 type;
    u32 size;
    void *buf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (job == 0) {
        return 0x80108501;
    }
    bool loaded = job->state == 2;
    if (loaded) {
        if (job->type == 3) {
            return 0x80108502;
        }
        return 0;
    }
    buf = 0;
    if (func_00009574(job->idx, &type) != 0) {
        return 0x80108502;
    }
    switch (type) {
    case 2:
        job->type = type;
        break;
    case 1:
        job->type = type;
        break;
    case 3:
        job->type = type;
        return 0x80108502;
    default:
        return 0x80108502;
    }
    if (func_00009418(job->idx, &job->detail) != 0) {
        return 0x80108502;
    }
    if (func_00008284(job->idx, (GameSfoInfo *) job->unkA0) < 0) {
        return 0x80108502;
    }
    if (func_000090C0(job->idx, 1, &size) >= 0 && size != 0 && size <= 0xFA000) {
        if (func_00008578(job->idx, 1, size, &buf) >= 0 && buf != 0) {
            func_00007AF4((paf::SurfaceRCPtr<paf::Surface> *)job->icon, buf, size);
            func_0000797C(buf);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00001274(GameLoadJob *job, s32 jobId)
{
    s32 type;
    u32 size;
    void *buf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (job == 0) {
        return 0x80108501;
    }
    bool loaded = job->state == 2;
    if (loaded) {
        if (job->type == 3) {
            return 0x80108502;
        }
        return 0;
    }
    buf = 0;
    if (func_00009574(job->idx, &type) != 0) {
        return 0x80108502;
    }
    switch (type) {
    case 2:
        job->type = type;
        break;
    case 1:
        job->type = type;
        break;
    case 3:
        job->type = type;
        return 0x80108502;
    default:
        return 0x80108502;
    }
    if (func_00009418(job->idx, &job->detail) != 0) {
        return 0x80108502;
    }
    if (func_00008284(job->idx, (GameSfoInfo *) job->unkA0) < 0) {
        return 0x80108502;
    }
    if (func_000090C0(job->idx, 1, &size) >= 0 && size != 0 && size <= 0xFA000) {
        if (func_00008578(job->idx, 1, size, &buf) >= 0 && buf != 0) {
            func_00007AF4((paf::SurfaceRCPtr<paf::Surface> *)job->icon, buf, size);
            func_0000797C(buf);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00001614(s32 canceled, GameListEntry *e, s32 a2, s32 err)
{
    if (canceled == 0) {
        paf::SurfaceRCPtr<paf::Surface> shadow(0);
        paf::SurfaceRCPtr<paf::Surface> focus(0);

        e->jobA.state = 2;
        if (err == 0) {
#if FW_VERSION == 102
            paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
            if (icon.ptr != 0) {
                if ((u32) e->info.parentalLevel >= 12) {
                    e->info.parentalLevel = 11;
                }
                if (GP_LOCK_LEVEL > 0 && e->info.parentalLevel > 0 && GP_LOCK_LEVEL < e->info.parentalLevel) {
                    D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
                    D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_parental_lock", -1)).str, (e->id << 16) | 4);
                    icon = D_0001157C.view->GetTexture("tex_parental_lock").ptr;
                    shadow = D_0001157C.view->GetTexture("tex_parental_lock_s").ptr;
                    focus = D_0001157C.view->GetTexture("tex_parental_lock_f").ptr;
                    e->type = 4;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
                } else {
                    shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                    focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
                }
            } else {
                icon = D_0001157C.view->GetTexture("tex_default_icon").ptr;
                shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                D_00011674_v100->SetTexture(icon, e->id << 16);
                D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
            }
#else
            if ((u32) e->info.parentalLevel >= 12) {
                e->info.parentalLevel = 11;
            }
            if (GP_LOCK_LEVEL > 0 && e->info.parentalLevel > 0 && GP_LOCK_LEVEL < e->info.parentalLevel) {
                paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
                D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
                D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_parental_lock", -1)).str, (e->id << 16) | 4);
                icon = D_0001157C.view->GetTexture("tex_parental_lock").ptr;
                shadow = D_0001157C.view->GetTexture("tex_parental_lock_s").ptr;
                focus = D_0001157C.view->GetTexture("tex_parental_lock_f").ptr;
                e->type = 4;
#if FW_VERSION == 103
                D_00011674_v100->SetTexture(icon, e->id << 16);
#else
                D_00011674_v100->SetTexture(icon, (e->id << 16) | 1);
#endif
                D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
            } else {
                paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
                if (icon.ptr != 0) {
                    shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                    focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
#if FW_VERSION >= 150
                    D_00011674_v100->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (e->id << 16) | 1);
                    if (((vsh::ContentInfo *) D_00011678)->unk2C == 2 && D_00011674_v100->GetFocus() == e->id) {
                        D_00011674_v100->InfoEnter(0.0f, 0.0f);
                    }
#endif
                } else {
                    icon = D_0001157C.view->GetTexture("tex_default_icon").ptr;
                    shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                    focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
#if FW_VERSION >= 150
                    D_00011674_v100->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (e->id << 16) | 1);
                    if (((vsh::ContentInfo *) D_00011678)->unk2C == 2 && D_00011674_v100->GetFocus() == e->id) {
                        D_00011674_v100->InfoEnter(0.0f, 0.0f);
                    }
#endif
                }
            }
#endif
        } else {
            paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
            D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
            D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_corrupted_data", -1)).str, (e->id << 16) | 4);
            icon = D_0001157C.view->GetTexture("tex_broken_data").ptr;
            shadow = D_0001157C.view->GetTexture("tex_broken_data_s").ptr;
            focus = D_0001157C.view->GetTexture("tex_broken_data_f").ptr;
            e->type = 3;
            D_00011674_v100->SetTexture(icon, e->id << 16);
#if FW_VERSION >= 150
            D_00011674_v100->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (e->id << 16) | 1);
#endif
            D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
            D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
#if FW_VERSION >= 150
            if (((vsh::ContentInfo *) D_00011678)->unk2C == 2 && D_00011674_v100->GetFocus() == e->id) {
                D_00011674_v100->InfoEnter(0.0f, 0.0f);
            }
#endif
        }
        e->jobA.icon = 0;
    } else {
        e->jobA.state = 4;
    }
    D_0001167C--;
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001C4C(GameListEntry *e, s32 jobId)
{
    u32 tex0Size;
    void *tex0Buf;
    u32 tex1Size;
    void *tex1Buf;
    u32 iconSize;
    u32 movieSize;
    void *iconBuf;
    void *movieBuf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (e == 0) {
        return 0x80108501;
    }
    if (e->jobB.IsDone()) {
        return 0;
    }
    SceIoStat st;
    char dir[0x100];
    if (sceIoGetstat(e->path, &st) == 0) {
        e->detailA0 = st;
    }
    sce_paf_private_memset(dir, 0, sizeof(dir));
    sce_paf_private_snprintf(dir, sizeof(dir), "%s", e->path);
    char *slash = GP_STRRCHR(dir, '/');
    if (slash != 0) {
        *slash = 0;
        s32 size = GP_DIR_SIZE(dir, GP_CLUSTER_SIZE);
        if (size > 0) {
            e->detailA0.st_size = size;
        } else {
            e->detailA0.st_size = 0;
        }
    }
    if (e->type == 4) {
        return 0;
    }
    if (e->type == 3) {
        return 0;
    }
    tex0Buf = 0;
    tex1Buf = 0;
    iconBuf = 0;
    movieBuf = 0;
    tex0Size = 0;
    tex1Size = 0;
    iconSize = 0;
    movieSize = 0;
    if (func_000090C0(e->id, 4, &tex0Size) >= 0 && tex0Size != 0 && tex0Size <= 0xFA000) {
        if (func_00008578(e->id, 4, tex0Size, &tex0Buf) >= 0 && tex0Buf != 0) {
            func_00007AF4(&e->jobB.tex0, tex0Buf, tex0Size);
            func_0000797C(tex0Buf);
        }
    }
    if (func_000090C0(e->id, 3, &tex1Size) >= 0 && tex1Size != 0 && tex1Size <= 0xFA000) {
        if (func_00008578(e->id, 3, tex1Size, &tex1Buf) >= 0 && tex1Buf != 0) {
            func_00007AF4(&e->jobB.tex1, tex1Buf, tex1Size);
            func_0000797C(tex1Buf);
        }
    }
    if (func_000090C0(e->id, 2, &iconSize) < 0 || iconSize == 0) {
        iconSize = 0;
    } else if (iconSize > 0x7D000) {
        iconSize = 0;
    }
    if (func_000090C0(e->id, 5, &movieSize) < 0 || movieSize == 0) {
        movieSize = 0;
    } else if (movieSize > 0x7D000) {
        movieSize = 0;
    }
    if (iconSize != 0 && movieSize != 0) {
        if (iconSize + movieSize <= 0x7D000) {
            e->jobB.unk0C = 3;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
            if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                icon1 = new Mp_00000AA8(movieBuf, movieSize);
                func_0000797C(movieBuf);
            }
        } else {
            e->jobB.unk0C = 1;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
        }
    } else if (iconSize != 0) {
        e->jobB.unk0C = 1;
        if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
            paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
            icon0 = new Mp_00000A78(iconBuf, iconSize);
            func_0000797C(iconBuf);
        }
    } else if (movieSize != 0) {
        e->jobB.unk0C = 2;
        if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
            paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
            icon1 = new Mp_00000AA8(movieBuf, movieSize);
            func_0000797C(movieBuf);
        }
    } else {
        e->jobB.unk0C = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001CC8(GameListEntry *e, s32 jobId)
{
    u32 tex0Size;
    void *tex0Buf;
    u32 tex1Size;
    void *tex1Buf;
    u32 iconSize;
    u32 movieSize;
    void *iconBuf;
    void *movieBuf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (e == 0) {
        return 0x80108501;
    }
    if (e->jobB.IsDone()) {
        return 0;
    }
#if FW_VERSION == 102
    if (e->type == 4) {
        return 0;
    }
    if (e->type == 3) {
        return 0;
    }
#else
    SceIoStat st;
    char dir[0x100];
    if (sceIoGetstat(e->path, &st) == 0) {
        e->detailA0 = st;
    }
    sce_paf_private_memset(dir, 0, sizeof(dir));
    sce_paf_private_snprintf(dir, sizeof(dir), "%s", e->path);
    char *slash = GP_STRRCHR(dir, '/');
    if (slash != 0) {
        *slash = 0;
        s32 size = GP_DIR_SIZE(dir, GP_CLUSTER_SIZE);
        if (size > 0) {
            e->detailA0.st_size = size;
        } else {
            e->detailA0.st_size = 0;
        }
    }
    if (e->type == 4) {
        return 0;
    }
    if (e->type == 3) {
        return 0;
    }
#endif
    tex0Buf = 0;
    tex1Buf = 0;
    iconBuf = 0;
    movieBuf = 0;
    tex0Size = 0;
    tex1Size = 0;
    iconSize = 0;
    movieSize = 0;
#if FW_VERSION == 102
    SceIoStat st;
    if (sceIoGetstat(e->path, &st) == 0) {
        e->detailA0 = st;
    }
#endif
    if (func_000090C0(e->id, 4, &tex0Size) >= 0 && tex0Size != 0 && tex0Size <= 0xFA000) {
        if (func_00008578(e->id, 4, tex0Size, &tex0Buf) >= 0 && tex0Buf != 0) {
            func_00007AF4(&e->jobB.tex0, tex0Buf, tex0Size);
            func_0000797C(tex0Buf);
        }
    }
    if (func_000090C0(e->id, 3, &tex1Size) >= 0 && tex1Size != 0 && tex1Size <= 0xFA000) {
        if (func_00008578(e->id, 3, tex1Size, &tex1Buf) >= 0 && tex1Buf != 0) {
            func_00007AF4(&e->jobB.tex1, tex1Buf, tex1Size);
            func_0000797C(tex1Buf);
        }
    }
    if (func_000090C0(e->id, 2, &iconSize) < 0 || iconSize == 0 || iconSize > 0x7D000) {
        iconSize = 0;
    }
    if (func_000090C0(e->id, 5, &movieSize) < 0 || movieSize == 0 || movieSize > 0x7D000) {
        movieSize = 0;
    }
    if (iconSize != 0 && movieSize != 0) {
        if (iconSize + movieSize <= 0x7D000) {
            e->jobB.unk0C = 3;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
            if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                icon1 = new Mp_00000AA8(movieBuf, movieSize);
                func_0000797C(movieBuf);
            }
        } else {
            e->jobB.unk0C = 1;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
        }
    } else if (iconSize != 0) {
        e->jobB.unk0C = 1;
        if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
            paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
            icon0 = new Mp_00000A78(iconBuf, iconSize);
            func_0000797C(iconBuf);
        }
    } else if (movieSize != 0) {
        e->jobB.unk0C = 2;
        if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
            paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
            icon1 = new Mp_00000AA8(movieBuf, movieSize);
            func_0000797C(movieBuf);
        }
    } else {
        e->jobB.unk0C = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011980);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011990);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119A0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00010B38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011DDC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119C4);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011E08);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119F8);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A08);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A18);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00010B38);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A28);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A30);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A3C);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A4C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001D9C(s32 canceled, GameListEntry *e, s32 a2, s32 err)
{
    s32 v;

    if (e != 0) {
        if (canceled == 0) {
            e->jobB.state = 2;
            if (err == 0 && (v = e->type, v == 1 || v == 2)) {
                if (e->jobB.tex0.ptr == 0 && e->jobB.tex1.ptr == 0) {
                    u16 title[0x81];

                    sceCccUTF8toUTF16(title, 0x102, (const u8 *) e->info.title);
                    D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
                    D_00011674_v100->vfuncB0(&Str_00000E88Local(title).str, (e->id << 16) | 4);
                }
                paf::SurfaceRCPtr<paf::Surface> &tex0 = e->jobB.tex0;
                if (tex0.ptr != 0) {
                    sceVshCommonGui_566AA22F(D_00011678, tex0, 0);
                    tex0 = 0;
                } else {
                    sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
                }
                paf::SurfaceRCPtr<paf::Surface> &tex1 = e->jobB.tex1;
                if (tex1.ptr != 0) {
                    sceVshCommonGui_566AA22F(D_00011678, tex1, 1);
                    tex1 = 0;
                } else {
                    sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
                }
                v = e->jobB.unk0C;
                if (v == 3) {
                    paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                    if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                        sceVshCommonGui_C4D809CB(D_00011678, icon0, 0);
                    } else {
                        sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    }
                    paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                    if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                        sceVshCommonGui_72C75A14(D_00011678, icon1);
                    } else {
                        sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                    }
                } else if (v == 1) {
                    paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                    if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                        sceVshCommonGui_C4D809CB(D_00011678, icon0, 1);
                    } else {
                        sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    }
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                } else if (v == 2) {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                    if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                        sceVshCommonGui_72C75A14(D_00011678, icon1);
                    } else {
                        sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                    }
                } else {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                }
                e->jobB.icon0 = 0;
                e->jobB.icon1 = 0;
            } else {
                e->jobB.tex0 = 0;
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
                e->jobB.tex1 = 0;
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
                e->jobB.icon0 = 0;
                sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 1);
                e->jobB.icon1 = 0;
                sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
            }
            if (D_0001153C != 0) {
                sceVshCommonGui_1BCCB74A(D_00011678, 200.0f, 0.0f);
            }
        } else {
            e->jobB.state = 4;
        }
    }
    D_0001167C--;
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002104(s32 canceled, GameListEntry *e, s32 a2, s32 err)
{
    s32 v;

    if (e != 0) {
        if (canceled == 0) {
            e->jobB.state = 2;
            if (err == 0 && (v = e->type, v == 1 || v == 2)) {
                if (e->jobB.tex0.ptr == 0 && e->jobB.tex1.ptr == 0) {
                    u16 title[0x81];

                    sceCccUTF8toUTF16(title, 0x102, (const u8 *) e->info.title);
                    D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
                    D_00011674_v100->vfuncB0(&Str_00000E88Local(title).str, (e->id << 16) | 4);
                }
                paf::SurfaceRCPtr<paf::Surface> &tex0 = e->jobB.tex0;
                if (tex0.ptr != 0) {
                    sceVshCommonGui_566AA22F(D_00011678, tex0, 0);
                    tex0 = 0;
                } else {
                    sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
                }
                paf::SurfaceRCPtr<paf::Surface> &tex1 = e->jobB.tex1;
                if (tex1.ptr != 0) {
                    sceVshCommonGui_566AA22F(D_00011678, tex1, 1);
                    tex1 = 0;
                } else {
                    sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
                }
                v = e->jobB.unk0C;
                if (v == 3) {
                    paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                    if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                        sceVshCommonGui_C4D809CB(D_00011678, icon0, 0);
                    } else {
                        sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    }
                    paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                    if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                        sceVshCommonGui_72C75A14(D_00011678, icon1);
                    } else {
                        sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                    }
                } else if (v == 1) {
                    paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                    if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                        sceVshCommonGui_C4D809CB(D_00011678, icon0, 1);
                    } else {
                        sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    }
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                } else if (v == 2) {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                    if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                        sceVshCommonGui_72C75A14(D_00011678, icon1);
                    } else {
                        sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                    }
                } else {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                }
                e->jobB.icon0 = 0;
                e->jobB.icon1 = 0;
            } else {
                e->jobB.tex0 = 0;
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
                e->jobB.tex1 = 0;
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
                e->jobB.icon0 = 0;
                sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 1);
                e->jobB.icon1 = 0;
                sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
            }
            if (D_0001153C != 0) {
                sceVshCommonGui_1BCCB74A(D_00011678, 200.0f, 0.0f);
            }
        } else {
            e->jobB.state = 4;
        }
    }
    D_0001167C--;
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s1;

    if (func_00002B38() == 0) {
        if (D_00011680 == 0) {

        } else {
            w->KillTimerCB(2);
            temp_s1 = D_00011580;
            ((paf::View *) (temp_s1))->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
            ((paf::View *) (temp_s1))->paf::View::PageActivate((char const*) ((s32) &D_00011980));
            InputDevice_PspPad_Unlock();
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    paf::View *temp_s1;

    if (func_00002B38() == 0) {
        if (D_00012A98 == 0) {

        } else {
            w->KillTimerCB(2);
            temp_s1 = D_00011580;
            temp_s1->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
            temp_s1->paf::View::PageActivate((char const*) ((s32) &D_00011980));
            InputDevice_PspPad_Unlock();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* starts the load jobs of the visible entries, the focused one first */
#if FW_VERSION < 150
void func_00002434(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
#else
void func_00002800(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
#endif
{
#if FW_VERSION == 103
    if (D_000121A9 == 0) {
        return;
    }
#elif FW_VERSION >= 150
    if (D_00012A99 == 0) {
        return;
    }
#endif
    paf::PhXmList *list = D_00011674_v100;
    s32 focus = list->GetFocus();
    s32 start = D_00011674_v100->unk33C - D_00011674_v100->unk338;
    s32 last = D_00011674_v100->unk33C + (D_00011674_v100->unk334 - D_00011674_v100->unk338) - 1;
    s32 i;

#if FW_VERSION < 150
    if (D_000115B0.unk08 < last + 1 - start) {
        last = start + D_000115B0.unk08 - 1;
    }
#else
    if (start < 0) {
        start = 0;
    }
    if (last >= D_000115B0.unk08) {
        last = D_000115B0.unk08 - 1;
    }
#endif
    VListItem *item = D_000115B0.Find(focus);
    if (item != 0) {
        GameListEntry *e = (GameListEntry *) item;

        e->jobA.state = 1;
        e->jobA.job = Job_Start(0, (s32 (*)(void *)) GP_JOB_A, e, -1, -1, (void (*)(s32, void *, s32, s32)) func_00001614);
        D_0001167C++;
        vsh::BusyIcon_Inc();
        e->jobB.state = 1;
        e->jobB.job = Job_Start(0, (s32 (*)(void *)) GP_JOB_B, e, -1, -1, (void (*)(s32, void *, s32, s32)) GP_JOB_B_DONE);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
    for (i = start; i < last + 1; i++) {
        if (i == focus) {
            continue;
        }
        GameListEntry *e = (GameListEntry *) D_000115B0.Find(i);
        if (e == 0) {
            break;
        }
        e->jobA.state = 1;
        e->jobA.job = Job_Start(0, (s32 (*)(void *)) GP_JOB_A, e, -1, -1, (void (*)(s32, void *, s32, s32)) func_00001614);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
#if FW_VERSION < 150
    D_00011680 = true;
#else
    D_00012A98 = true;
#endif
}

void func_00002880(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s0;

    if (D_0001167C == 0) {
        w->KillTimerCB(1);
#if FW_VERSION >= 150
        if (D_00011678 != 0) {
            sceVshCommonGui_4016357A(D_00011678, 0.0f, 0.0f);
            temp_s0 = D_00011678;
            if (temp_s0 != 0) {
                sceVshCommonGui_57F57F40(temp_s0);
                operator delete((void *) temp_s0);
            }
            D_00011678 = 0;
        }
#else
        temp_s0 = D_00011678;
        if (temp_s0 != 0) {
            sceVshCommonGui_57F57F40(temp_s0);
            operator delete((void *) temp_s0);
        }
        D_00011678 = 0;
#endif
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001157C.PageManager::ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
#if FW_VERSION == 103
        D_000121A9 = 0;
#elif FW_VERSION >= 150
        D_00012A99 = 0;
#endif
    }
}

void func_00002918(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 gui;

    if (D_0001167C == 0) {
        w->KillTimerCB(1);
#if FW_VERSION >= 150
        if (D_00011678 != 0) {
            sceVshCommonGui_4016357A(D_00011678, 0.0f, 0.0f);
            gui = D_00011678;
            if (gui != 0) {
                sceVshCommonGui_57F57F40(gui);
                operator delete((void *) gui);
            }
            D_00011678 = 0;
        }
#else
        gui = D_00011678;
        if (gui != 0) {
            sceVshCommonGui_57F57F40(gui);
            operator delete((void *) gui);
        }
        D_00011678 = 0;
#endif
        D_000115B0.Reset();
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001157C.ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
#if FW_VERSION == 103
        D_000121A9 = 0;
#elif FW_VERSION >= 150
        D_00012A99 = 0;
#endif
    }
}

void func_000029F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_0001167C == 0) {
        w->KillTimerCB(1);
#if FW_VERSION < 150
        w->SetTimeout((s32) arg + 0x10000000, 500.0f, func_00002434, 0);
#else
        w->SetTimeout((s32) arg + 0x10000000, 500.0f, func_00002800, 0);
#endif
        InputDevice_PspPad_Unlock();
    }
}

void func_00002A60(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    InputDevice_PspPad_Lock();
    w->SetInterval(1, 100.0f, cb, arg);
    D_000115B0.CancelJobs();
}

void func_00002A98(s32 arg0, GpEvent *arg1) {
    if (D_00011DA0 == 0) {
        if (arg1->code == 0x401) {
            if (arg1->param == 0) {
                func_00002A60((paf::PhWidget *) arg0, func_00002918, 0);
            }
        }
    }
}

void func_00002ADC(paf::PhWidget *w, bool start)
{
    if (start) {
        func_00002A60(w, func_00002918, 0);
    } else {
        func_00002A60(w, func_00002880, 0);
    }
}

void func_00002B1C(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    func_00002A60(w, cb, arg);
}

s32 func_00002B38(void) {
    return D_0001167C;
}
#endif

#if FW_VERSION == 152
u8 func_00002D00(void) {
    return D_00012A98;
}
#endif

#if FW_VERSION == 150
u8 func_00002D08_v150(void) {
    return D_00012A98;
}
#endif

#if FW_VERSION == 100
/* the module's instances of paf::MiconRCPtr (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef();
template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef();
template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p);
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

extern s32 D_000115CC;  /* the parental lock level */

s32 func_000014BC(GameLoadJob *job, s32 jobId)
{
    s32 type;
    u32 size;
    void *buf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (job == 0) {
        return 0x80108501;
    }
    bool loaded = job->state == 2;
    if (loaded) {
        return 0;
    }
    buf = 0;
    if (func_00009574(job->idx, &type) != 0) {
        return 0x80108502;
    }
    switch (type) {
    case 2:
        job->type = type;
        break;
    case 1:
        job->type = type;
        break;
    case 3:
        job->type = type;
        return 0x80108502;
    default:
        return 0x80108502;
    }
    if (func_00009418(job->idx, &job->detail) != 0) {
        return 0x80108502;
    }
    if (func_00008284(job->idx, (GameSfoInfo *) job->unkA0) < 0) {
        return 0x80108502;
    }
    if (func_000090C0(job->idx, 1, &size) >= 0 && size != 0 && size <= 0xFA000) {
        if (func_00008578(job->idx, 1, size, &buf) >= 0 && buf != 0) {
            func_00007AF4((paf::SurfaceRCPtr<paf::Surface> *)job->icon, buf, size);
            func_0000797C(buf);
        }
    }
    return 0;
}

/* completion of an entry's data job: show its icon, or the broken data / parental lock pictures.
   The game shadow and focus are set up in both arms: the compiler merges them, and a shared
   tail in the source (goto or inline) gives other registers */

void func_00001614(s32 canceled, GameListEntry *e, s32 a2, s32 err)
{
    if (canceled == 0) {
        paf::SurfaceRCPtr<paf::Surface> shadow(0);
        paf::SurfaceRCPtr<paf::Surface> focus(0);

        e->jobA.state = 2;
        if (err == 0) {
            paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
            if (icon.ptr != 0) {
                if (D_000115CC > 0 && e->info.parentalLevel > 0 && D_000115CC < e->info.parentalLevel) {
                    D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
                    D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_parental_lock", -1)).str, (e->id << 16) | 4);
                    icon = D_0001157C.view->GetTexture("tex_parental_lock").ptr;
                    shadow = D_0001157C.view->GetTexture("tex_parental_lock_s").ptr;
                    focus = D_0001157C.view->GetTexture("tex_parental_lock_f").ptr;
                    e->type = 4;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
                } else {
                    shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                    focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
                }
            } else {
                icon = D_0001157C.view->GetTexture("tex_default_icon").ptr;
                shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                D_00011674_v100->SetTexture(icon, e->id << 16);
                D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
            }
        } else {
            paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
            D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
            D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_corrupted_data", -1)).str, (e->id << 16) | 4);
            icon = D_0001157C.view->GetTexture("tex_broken_data").ptr;
            shadow = D_0001157C.view->GetTexture("tex_broken_data_s").ptr;
            focus = D_0001157C.view->GetTexture("tex_broken_data_f").ptr;
            e->type = 3;
            D_00011674_v100->SetTexture(icon, e->id << 16);
            D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
            D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
        }
        e->jobA.icon = 0;
    } else {
        e->jobA.state = 4;
    }
    D_0001167C--;
    vsh::BusyIcon_Dec();
}

/* the icon job: loads an entry's pictures, and its icon and movie if they fit in 0x7D000 bytes (the icon alone if not).
   The icon-only case is written once per failing condition; gcc merges the two copies */

s32 func_00001CC8(GameListEntry *e, s32 jobId)
{
    u32 tex0Size;
    void *tex0Buf;
    u32 tex1Size;
    void *tex1Buf;
    u32 iconSize;
    u32 movieSize;
    void *iconBuf;
    void *movieBuf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (e == 0) {
        return 0x80108501;
    }
    if (e->jobB.IsDone()) {
        return 0;
    }
    if (e->type == 4) {
        return 0;
    }
    if (e->type == 3) {
        return 0;
    }
    tex0Buf = 0;
    tex1Buf = 0;
    iconBuf = 0;
    movieBuf = 0;
    tex0Size = 0;
    tex1Size = 0;
    iconSize = 0;
    movieSize = 0;
    if (func_000090C0(e->id, 2, &tex0Size) >= 0 && tex0Size != 0 && tex0Size <= 0xFA000) {
        if (func_00008578(e->id, 4, tex0Size, &tex0Buf) >= 0 && tex0Buf != 0) {
            func_00007AF4(&e->jobB.tex0, tex0Buf, tex0Size);
            func_0000797C(tex0Buf);
        }
    }
    if (func_000090C0(e->id, 3, &tex1Size) >= 0 && tex1Size != 0 && tex1Size <= 0xFA000) {
        if (func_00008578(e->id, 3, tex1Size, &tex1Buf) >= 0 && tex1Buf != 0) {
            func_00007AF4(&e->jobB.tex1, tex1Buf, tex1Size);
            func_0000797C(tex1Buf);
        }
    }
    if (func_000090C0(e->id, 2, &iconSize) < 0 || iconSize == 0 || iconSize > 0x7D000) {
        iconSize = 0;
    }
    if (func_000090C0(e->id, 5, &movieSize) < 0 || movieSize == 0 || movieSize > 0x7D000) {
        movieSize = 0;
    }
    if (iconSize != 0 && movieSize != 0) {
        if (iconSize + movieSize <= 0x7D000) {
            e->jobB.unk0C = 3;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
            if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                icon1 = new Mp_00000AA8(movieBuf, movieSize);
                func_0000797C(movieBuf);
            }
        } else {
            e->jobB.unk0C = 1;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
        }
    } else if (iconSize != 0) {
        e->jobB.unk0C = 1;
        if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
            paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
            icon0 = new Mp_00000A78(iconBuf, iconSize);
            func_0000797C(iconBuf);
        }
    } else if (movieSize != 0) {
        e->jobB.unk0C = 2;
        if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
            paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
            icon1 = new Mp_00000AA8(movieBuf, movieSize);
            func_0000797C(movieBuf);
        }
    } else {
        e->jobB.unk0C = 0;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011980);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011990);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119A0);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119C4);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119D0);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119F8);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A08);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A18);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00010B38);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A28);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A30);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A3C);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A4C);

/* completion of an entry's icon job: hand the loaded icon and pictures to the GUI.
   `v` is reused for the entry's type and for what the job loaded */

void func_00002104(s32 canceled, GameListEntry *e, s32 a2, s32 err)
{
    s32 v;

    if (canceled == 0) {
        e->jobB.state = 2;
        if (err == 0 && (v = e->type, v == 1 || v == 2)) {
            paf::SurfaceRCPtr<paf::Surface> &tex0 = e->jobB.tex0;
            if (tex0.ptr != 0) {
                sceVshCommonGui_566AA22F(D_00011678, tex0, 0);
                tex0 = 0;
            } else {
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
            }
            paf::SurfaceRCPtr<paf::Surface> &tex1 = e->jobB.tex1;
            if (tex1.ptr != 0) {
                sceVshCommonGui_566AA22F(D_00011678, tex1, 1);
                tex1 = 0;
            } else {
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
            }
            v = e->jobB.unk0C;
            if (v == 3) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                    sceVshCommonGui_C4D809CB(D_00011678, icon0, 0);
                } else {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                }
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                    sceVshCommonGui_72C75A14(D_00011678, icon1);
                } else {
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                }
            } else if (v == 1) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                    sceVshCommonGui_C4D809CB(D_00011678, icon0, 1);
                } else {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                }
                sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
            } else if (v == 2) {
                sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                    sceVshCommonGui_72C75A14(D_00011678, icon1);
                } else {
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                }
            } else {
                sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
            }
            e->jobB.icon0 = 0;
            e->jobB.icon1 = 0;
        } else {
            e->jobB.tex0 = 0;
            sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
            e->jobB.tex1 = 0;
            sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
            e->jobB.icon0 = 0;
            sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 1);
            e->jobB.icon1 = 0;
            sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
        }
        if (D_0001153C != 0) {
            sceVshCommonGui_1BCCB74A(D_00011678, 200.0f, 0.0f);
        }
    } else {
        e->jobB.state = 4;
    }
    D_0001167C--;
    vsh::BusyIcon_Dec();
}

void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    paf::View *temp_s1;

    if (func_00002B38() == 0) {
        if (D_00011680 == 0) {

        } else {
            w->KillTimerCB(2);
            temp_s1 = D_00011580;
            temp_s1->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
            temp_s1->paf::View::PageActivate((char const*) ((s32) &D_00011980));
        }
    }
}

void func_000026F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    paf::PhXmList *list = D_00011674_v100;
    s32 focus = list->GetFocus();
    s32 start = D_00011674_v100->unk33C - D_00011674_v100->unk338;
    s32 last = D_00011674_v100->unk33C + (D_00011674_v100->unk334 - D_00011674_v100->unk338) - 1;
    s32 i;

    if (D_000115B0.unk08 < last + 1 - start) {
        last = start + D_000115B0.unk08 - 1;
    }
    for (i = start; i < last + 1; i++) {
        GameListEntry *e = (GameListEntry *) D_000115B0.Find(i);
        if (e == 0) {
            break;
        }
        e->jobA.state = 1;
        e->jobA.job = Job_Start(0, (s32 (*)(void *)) func_000014BC, e, -1, -1, (void (*)(s32, void *, s32, s32)) func_00001614);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
    VListItem *item = D_000115B0.Find(focus);
    if (item != 0) {
        GameListEntry *e = (GameListEntry *) item;
        e->jobB.state = 1;
        e->jobB.job = Job_Start(0, (s32 (*)(void *)) func_00001CC8, e, -1, -1, (void (*)(s32, void *, s32, s32)) func_00002104);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
    D_00011680 = 1;
}

void func_00002880(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s0;

    if (D_0001167C != 0) {

    } else {
        w->KillTimerCB(1);
        temp_s0 = D_00011678;
        if (temp_s0 == 0) {

        } else {
            sceVshCommonGui_57F57F40(temp_s0);
            operator delete((void *) (temp_s0));
        }
        D_00011678 = 0;
        vsh::ShowButtonNavigation_Enter((bool) 0);
        vsh::ShowButtonNavigation_Back((bool) 0);
        D_0001157C.PageManager::ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
    }
}

void func_00002918(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 gui;

    if (D_0001167C == 0) {
        w->KillTimerCB(1);
        gui = D_00011678;
        if (gui != 0) {
            sceVshCommonGui_57F57F40(gui);
            operator delete((void *) gui);
        }
        D_00011678 = 0;
        D_000115B0.Reset();
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001157C.ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
    }
}

void func_000029F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_0001167C == 0) {
        w->KillTimerCB(1);
        w->SetTimeout((s32) arg + 0x10000000, 500.0f, func_000026F0, 0);
        InputDevice_PspPad_Unlock();
    }
}

void func_00002A60(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    InputDevice_PspPad_Lock();
    w->SetInterval(1, 100.0f, cb, arg);
    D_000115B0.CancelJobs();
}

void func_00002A98(s32 arg0, GpEvent *arg1) {
    if (arg1->code == 0x401) {
        if (arg1->param == 0) {
            func_00002A60((paf::PhWidget *) arg0, func_00002918, 0);
        }
    }
}

void func_00002ADC(paf::PhWidget *w, bool start)
{
    if (start) {
        func_00002A60(w, func_00002918, 0);
    } else {
        func_00002A60(w, func_00002880, 0);
    }
}

void func_00002B1C(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    func_00002A60(w, cb, arg);
}

s32 func_00002B38(void) {
    return D_0001167C;
}
#endif
