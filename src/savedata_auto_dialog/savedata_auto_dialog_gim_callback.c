/* lang: c++ */
#include "common.h"
#include "savedata_auto_dialog_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureSetMemoryManager);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", func_00041398);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureOpenMemoryCluster2);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureOpenMemoryCluster3);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureCloseMemoryCluster);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureCloseMemoryCluster2);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureCloseMemoryCluster3);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureAllocMemory);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureAllocMemory2);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureAllocMemory3);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureFreeMemory);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureFreeMemory2);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", sceGimPictureFreeMemory3);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", func_000415EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", func_000416E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", func_00041738);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", func_000417D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", func_00041890);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_gim_callback", func_00041898);
#endif
