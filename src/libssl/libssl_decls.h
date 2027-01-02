#ifndef LIBSSL_DECLS_H
#define LIBSSL_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SslMd5Ctx {
    s32 A;
    s32 B;
    s32 C;
    s32 D;
    s32 Nl;
    s32 Nh;
    u32 data[16];
    s32 num;
} SslMd5Ctx;

typedef struct SslBio {
    void *method;
    void *callback;
    void *cb_arg;
    s32 init;
    s32 shutdown;
    s32 flags;
    s32 retry_reason;
    s32 num;
    void *ptr;
} SslBio;

typedef struct SslBufMem {
    s32 length;
    s32 data;
    s32 max;
} SslBufMem;

typedef struct SslVtableOps {
    void *unk0;
    M2C_UNK (*op04)();
    M2C_UNK (*op08)();
    M2C_UNK (*op0C)();
    M2C_UNK (*op10)();
} SslVtableOps;

typedef struct SslVtableHolder {
    void *unk0;
    void *unk4;
    SslVtableOps *ops;
} SslVtableHolder;

typedef struct SslState3 {
    s32 flags;
    u8 pad4[0xB0];
    s32 unkB4;
    u8 padB8[0x58];
    s32 unk110;
} SslState3;

typedef struct SslConn {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x10];
    u8 unk34[0xC];
    s32 unk40;
    SslBufMem *init_buf;
    s32 init_num;
    s32 init_off;
    u8 pad50[0xC];
    SslState3 *s3;
    u8 pad60[0xA8];
    s32 unk108;
} SslConn;


struct Unk_Unk_func_0000CD44_0_0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(s32);
};

struct Unk_Unk_func_0000EDFC_0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_Unk_func_00012994_0_24 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_Unk_func_000171E0_0_8 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_Unk_sceSsl_lib_D49A570C_0_8 {
    u8 pad0[0x50];
    M2C_UNK (*unk50)();
};

struct Unk_func_000007F0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000349C_temp_v0 {
    u8 pad0[0x108];
    s32 unk108;
};

struct Unk_func_0000546C_temp_v0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0000AED0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14[0x40];
    u8 unk54[4];
};

struct Unk_func_0000CD44_0 {
    struct Unk_Unk_func_0000CD44_0_0 *unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_0000D334_0 {
    u8 pad0[0x74];
    s32 unk74;
    s32 unk78;
};

struct Unk_func_0000D49C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x50];
    s32 unk58;
};

struct Unk_func_0000D7D0_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x50];
    s32 unk58;
    s32 unk5C;
};

struct Unk_func_0000EDBC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000EDD8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000EDE0_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000EDFC_0 {
    struct Unk_Unk_func_0000EDFC_0_0 *unk0;
    u8 pad4[0x7C];
    s32 unk80;
};

struct Unk_func_0000EE18_0 {
    u8 pad0[0x80];
    s32 unk80;
};

struct Unk_func_0000EE20_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_0000EE28_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_0000F0FC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00011BAC_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00011EDC_0 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_00012994_0 {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x8];
    struct Unk_Unk_func_00012994_0_24 *unk24;
};

struct Unk_func_000129A4_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00012F88_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00013048_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00013494_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00016D08_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00016EE8_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_000171E0_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_000171E0_0_8 *unk8;
};

struct Unk_func_00017544_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0001754C_0 {
    u8 pad0[0x50];
    s32 unk50;
};

struct Unk_func_00018064_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
};

struct Unk_func_000184E8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001D3A0_temp_v0 {
    u8 pad0[0x28];
    u8 unk28[0x24];
    u8 unk4C[0x4C];
    s32 unk98;
    u8 pad9C[0x8];
    s32 unkA4;
    s32 unkA8;
};

struct Unk_func_0001E27C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_0001E27C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00024340_0 {
    u8 pad0[0x9C];
    s32 unk9C;
};

struct Unk_func_000246E0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000246F0_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_00027CE8_0 {
    u8 pad0[0x68];
    s32 unk68;
    u8 pad6C[0x78];
    void * unkE4;
};

struct Unk_func_00027CE8_temp_v0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00027D1C_0 {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0x74];
    void * unkE4;
};

struct Unk_func_00027D1C_temp_v0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00028BAC_0 {
    u8 pad0[0xCC];
    s32 unkCC;
};

struct Unk_func_00028BB4_0 {
    u8 pad0[0xD0];
    s32 unkD0;
};

struct Unk_func_00028BC8_0 {
    u8 pad0[0xD4];
    s32 unkD4;
};

struct Unk_func_00028BD0_0 {
    u8 pad0[0xD8];
    s32 unkD8;
};

struct Unk_func_00028BF0_0 {
    u8 pad0[0xD8];
    s32 unkD8;
};

struct Unk_func_00028BF8_0 {
    u8 pad0[0xD8];
    s32 unkD8;
};

struct Unk_sceSsl_lib_04E677AF_temp_v0 {
    u8 pad0[0x144];
    s32 unk144;
    s32 unk148;
};

struct Unk_sceSsl_lib_067173A8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_089FF1F1_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_104F749D_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_sceSsl_lib_1BCA32E3_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_26A7CF72_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_sceSsl_lib_2E2E2B09_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_sceSsl_lib_340F8829_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_sceSsl_lib_4214B7AF_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_sceSsl_lib_42DF4592_0 {
    u8 pad0[0xD0];
    s32 unkD0;
};

struct Unk_sceSsl_lib_4A6078CF_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_sceSsl_lib_4AF959E3_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_sceSsl_lib_529A9477_0 {
    u8 pad0[0x84];
    s32 unk84;
    s32 unk88;
};

struct Unk_sceSsl_lib_558CAA41_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_sceSsl_lib_5605C9FE_0 {
    u8 pad0[0xEC];
    s32 unkEC;
};

struct Unk_sceSsl_lib_6A19E0AA_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_sceSsl_lib_795B9EDF_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_sceSsl_lib_868C15DF_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_sceSsl_lib_86D4034D_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_sceSsl_lib_88897D26_0 {
    u8 pad0[0xB8];
    struct Unk_sceSsl_lib_88897D26_temp_v0 *unkB8;
};

struct Unk_sceSsl_lib_88897D26_temp_v0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_sceSsl_lib_8A2F6963_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_9052D21A_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_909E9D31_0 {
    u8 pad0[0xD4];
    s32 unkD4;
};

struct Unk_sceSsl_lib_95E346AB_0 {
    u8 pad0[0xC8];
    s32 unkC8;
};

struct Unk_sceSsl_lib_9CB1A62F_0 {
    u8 pad0[0xD4];
    s32 unkD4;
    s32 unkD8;
};

struct Unk_sceSsl_lib_A2CE8DCD_0 {
    u8 pad0[0x4];
    M2C_UNK * unk4;
};

struct Unk_sceSsl_lib_A87C65C7_0 {
    u8 pad0[0x4C];
    s32 unk4C;
    s32 unk50;
};

struct Unk_sceSsl_lib_A8F0AD39_0 {
    u8 pad0[0x64];
    s32 unk64;
};

struct Unk_sceSsl_lib_AA3B27CF_0 {
    u8 pad0[0xEC];
    s32 unkEC;
};

struct Unk_sceSsl_lib_ABCD28B8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_AE3986D3_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_sceSsl_lib_BE423CD1_0 {
    u8 pad0[0xCC];
    s32 unkCC;
    s32 unkD0;
};

struct Unk_sceSsl_lib_BF55C31C_0 {
    u8 pad0[0xC8];
    s32 unkC8;
};

struct Unk_sceSsl_lib_C270B3A8_0 {
    u8 pad0[0xC8];
    s32 unkC8;
};

struct Unk_sceSsl_lib_C97D0510_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_sceSsl_lib_CA6A3C74_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_D1205C58_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_sceSsl_lib_D49A570C_0 {
    u8 pad0[0x8];
    struct Unk_Unk_sceSsl_lib_D49A570C_0_8 *unk8;
};

struct Unk_sceSsl_lib_D5ABC603_0 {
    u8 pad0[0xD4];
    s32 unkD4;
};

struct Unk_sceSsl_lib_E14101E4_0 {
    u8 pad0[0xD0];
    s32 unkD0;
};

struct Unk_sceSsl_lib_E3C30923_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_E92302C5_0 {
    u8 pad0[0xE4];
    s32 unkE4;
};

struct Unk_sceSsl_lib_EC4A18D7_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_sceSsl_lib_ECE07B61_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_sceSsl_lib_EE624680_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_sceSsl_lib_EF5A4BD4_0 {
    u8 pad0[0xB8];
    s32 unkB8;
};

struct Unk_vt_func_0000E280_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_0000EDC4_arg0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_vt_func_0000EDF0_arg0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_vt_sceSsl_lib_0FD2F220_arg0 {
    u8 pad0[0x4];
    s32 unk4;
};

extern M2C_UNK D_0002A698;
extern M2C_UNK D_0002C198;
extern M2C_UNK D_0002D2EC;
extern M2C_UNK D_0002D63C;
extern M2C_UNK D_0002D6F8;
extern M2C_UNK D_0002D95C;
extern M2C_UNK D_0002D970;
extern M2C_UNK D_0002D994;
extern M2C_UNK D_0002E3BC;
extern M2C_UNK D_0002E3E4;
extern M2C_UNK D_0002E40C;
extern M2C_UNK D_0002E434;
extern M2C_UNK D_0002E45C;
extern M2C_UNK D_0002E484;
extern M2C_UNK D_0002E4AC;
extern M2C_UNK D_0002E4D4;
extern M2C_UNK D_0002E4FC;
extern M2C_UNK D_0002E524;
extern M2C_UNK D_0002E560;
extern M2C_UNK D_0002E59C;
extern M2C_UNK D_0002E5D8;
extern M2C_UNK D_0002E614;
extern M2C_UNK D_0002E650;
extern M2C_UNK D_0002E710;
extern M2C_UNK D_0002E758;
extern M2C_UNK D_0002FACC;
extern M2C_UNK D_0002FADC;
extern s32 D_0002FB80;
extern M2C_UNK D_000303F4;
extern s32 D_000304AC;
extern s32 D_000304B0;
extern s32 D_000304B4;
extern s32 D_000304B8;
extern s32 D_000304D8;
extern s32 D_000304DC;
extern s32 D_000304E0;
extern s32 D_000304E4;
extern s32 D_000304E8;
extern s32 D_00030CCC;
extern s32 D_00030CD0;
extern s32 D_00030CFC;
extern s32 D_00030D00;
extern s32 D_00030D38;
extern s32 D_00030DF0;
extern s32 D_00030DF4;
extern s32 D_00030DF8;
extern s32 D_00030EC0;
extern s32 D_00030EF0;
extern M2C_UNK D_000310C4;
extern s32 D_00031164;
extern M2C_UNK D_000313DC;
extern s32 D_000316A0;
extern M2C_UNK func_0001DCB8;

s32 BIO_clear_retry_flags(SslBio *arg0);
void BIO_copy_next_retry(struct Unk_func_00012994_0 *arg0);
s32 BIO_get_cb(struct Unk_sceSsl_lib_558CAA41_0 *arg0);
s32 BIO_get_cb_arg(struct Unk_sceSsl_lib_EC4A18D7_0 *arg0);
s32 BIO_get_retry_flags(struct Unk_sceSsl_lib_CA6A3C74_0 *arg0);
s32 BIO_get_retry_reason(struct Unk_sceSsl_lib_4A6078CF_0 *arg0);
s32 BIO_method_name(struct Unk_vt_sceSsl_lib_0FD2F220_arg0 **arg0);
s32 BIO_method_type(s32 **arg0);
M2C_UNK BIO_new(s32);
void BIO_new_mem(void);
s32 BIO_new_socket(s32 arg0, s32 arg1);
s32 BIO_retry_type(struct Unk_sceSsl_lib_1BCA32E3_0 *arg0);
void BIO_set_cb(struct Unk_sceSsl_lib_26A7CF72_0 *arg0, s32 arg1);
void BIO_set_cb_arg(struct Unk_sceSsl_lib_ECE07B61_0 *arg0, s32 arg1);
void BIO_set_retry_read(struct Unk_sceSsl_lib_8A2F6963_0 *arg0);
void BIO_set_retry_special(struct Unk_sceSsl_lib_EE624680_0 *arg0);
void BIO_set_retry_write(struct Unk_sceSsl_lib_067173A8_0 *arg0);
s32 BIO_should_io_special(struct Unk_sceSsl_lib_ABCD28B8_0 *arg0);
s32 BIO_should_read(struct Unk_sceSsl_lib_E3C30923_0 *arg0);
s32 BIO_should_retry(struct Unk_sceSsl_lib_9052D21A_0 *arg0);
s32 BIO_should_write(struct Unk_sceSsl_lib_089FF1F1_0 *arg0);
M2C_UNK CRYPTO_free();
s32 CRYPTO_get_add_lock_cb(void);
s32 CRYPTO_get_id_cb(void);
s32 CRYPTO_get_locking_cb(void);
s32 CRYPTO_get_time_cb(void);
void *CRYPTO_malloc(M2C_UNK);
void CRYPTO_set_add_lock_cb(s32 arg0);
void CRYPTO_set_id_cb(s32 arg0);
void CRYPTO_set_locking_cb(s32 arg0);
void ERR_clear_error(void);
M2C_UNK ERR_free_strings();
void ERR_get_error(void);
void ERR_peek_error(void);
s32 ERR_put_error(s32, s32, s32, s32, s32);
M2C_UNK ERR_remove_state(M2C_UNK);
void EVP_PKEY_reference_inc(s32 arg0);
s32 PEM_ASN1_read_bio(s32, s32, s32, s32, s32);
M2C_UNK RAND_cleanup();
M2C_UNK *RAND_default_method(void);
void SSLCERT_NAME_ENTRY_get_data_info(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SSLCERT_NAME_ENTRY_get_info(s32, s32, s32, s32, s32, s32, s32);
void SSLCERT_NAME_ENTRY_get_oid_info(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK SSLCERT_NAME_cmp(s32, s32);
M2C_UNK *SSL_CIPHER_get_name(struct Unk_sceSsl_lib_A2CE8DCD_0 *arg0);
s32 SSL_CTX_get_quiet_shutdown(struct Unk_sceSsl_lib_E14101E4_0 *arg0);
s32 SSL_CTX_get_timeout(struct Unk_sceSsl_lib_795B9EDF_0 *arg0);
void SSL_CTX_set_app_verify_cb(struct Unk_sceSsl_lib_529A9477_0 *arg0, s32 arg1, s32 arg2);
void SSL_CTX_set_client_cert_cb(struct Unk_sceSsl_lib_BF55C31C_0 *arg0, s32 arg1);
void SSL_CTX_set_quiet_shutdown(struct Unk_sceSsl_lib_42DF4592_0 *arg0, s32 arg1);
s32 SSL_CTX_set_timeout(struct Unk_sceSsl_lib_4214B7AF_0 *arg0, s32 arg1);
void SSL_SESSION_reference_inc(s32 arg0);
s32 SSL_get_SSL_CTX(struct Unk_sceSsl_lib_E92302C5_0 *arg0);
s32 SSL_get_current_cipher(struct Unk_sceSsl_lib_88897D26_0 *arg0);
void SSL_get_default_timeout(struct Unk_sceSsl_lib_D49A570C_0 *arg0);
s32 SSL_get_info_cb(struct Unk_sceSsl_lib_95E346AB_0 *arg0);
s32 SSL_get_quiet_shutdown(struct Unk_sceSsl_lib_6A19E0AA_0 *arg0);
s32 SSL_get_rbio(struct Unk_sceSsl_lib_2E2E2B09_0 *arg0);
s32 SSL_get_session(struct Unk_sceSsl_lib_EF5A4BD4_0 *arg0);
s32 SSL_get_shutdown(struct Unk_sceSsl_lib_D1205C58_0 *arg0);
s32 SSL_get_verify_result(struct Unk_sceSsl_lib_AA3B27CF_0 *arg0);
s32 SSL_get_wbio(struct Unk_sceSsl_lib_868C15DF_0 *arg0);
s32 SSL_library_cleanup(void);
s32 SSL_library_init_custom(void);
s32 SSL_reuse(struct Unk_sceSsl_lib_A8F0AD39_0 *arg0);
void SSL_set_alert_info_cb(struct Unk_sceSsl_lib_BE423CD1_0 *arg0, s32 arg1, s32 arg2);
void SSL_set_app_data_cb(struct Unk_sceSsl_lib_9CB1A62F_0 *arg0, s32 arg1, s32 arg2);
void SSL_set_info_cb(struct Unk_sceSsl_lib_C270B3A8_0 *arg0, s32 arg1);
void SSL_set_quiet_shutdown(struct Unk_sceSsl_lib_4AF959E3_0 *arg0, s32 arg1);
void SSL_set_shutdown(struct Unk_sceSsl_lib_86D4034D_0 *arg0, s32 arg1);
void SSL_set_verify_result(struct Unk_sceSsl_lib_5605C9FE_0 *arg0, s32 arg1);
s32 SSL_state(struct Unk_sceSsl_lib_104F749D_0 *arg0);
s32 SSL_version(s32 *arg0);
s32 SSL_want(struct Unk_sceSsl_lib_C97D0510_0 *arg0);
s32 SSLv3_client_method(void);
void func_000007F0(struct Unk_func_000007F0_0 *arg0);
void func_00000824(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_00000874(s32, s32, s32, s32);
s32 func_000008E4(s32, s32, s32);
M2C_UNK func_00001210(void *, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_00002878(s32, s32, s32, s32, s32);
void func_00002D90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00003258(void);
M2C_UNK *func_00003260(void);
s32 func_00003368(s32);
s32 func_00003440(s32);
void *func_00003458(void);
void *func_0000349C(void);
s32 func_000034E4(SslConn *arg0);
s32 func_000036D0(s32 arg0);
s32 func_0000379C(s32, s32);
void *func_0000546C(void);
s32 func_000054B4(SslConn *arg0);
M2C_UNK *func_0000AEB8(void);
M2C_UNK *func_0000AEC4(void);
void func_0000AED0(struct Unk_func_0000AED0_0 *arg0);
void func_0000B298(SslMd5Ctx *arg0);
void func_0000CD44(struct Unk_func_0000CD44_0 *arg0);
M2C_UNK *func_0000CDC8(void);
M2C_UNK *func_0000CDD4(void);
M2C_UNK *func_0000CF5C(void);
M2C_UNK *func_0000CFFC(void);
M2C_UNK *func_0000D008(void);
M2C_UNK *func_0000D014(void);
s32 func_0000D108(s32);
s32 func_0000D2BC(s32 arg0, s32 arg1);
M2C_UNK *func_0000D328(void);
void func_0000D334(struct Unk_func_0000D334_0 *arg0);
M2C_UNK *func_0000D36C(void);
M2C_UNK *func_0000D378(void);
void func_0000D480(void);
void func_0000D49C(struct Unk_func_0000D49C_0 *arg0);
void func_0000D7D0(struct Unk_func_0000D7D0_0 *arg0);
M2C_UNK *func_0000DC6C(void);
M2C_UNK *func_0000DC78(void);
M2C_UNK *func_0000DC84(void);
M2C_UNK *func_0000DC90(void);
M2C_UNK *func_0000DC9C(void);
M2C_UNK *func_0000DCA8(void);
void func_0000DDF0(s32 arg0);
void func_0000DE0C(s32 arg0);
void func_0000DE28(void);
s32 func_0000DF3C(void);
s32 func_0000DF44(void);
void func_0000E280(struct Unk_vt_func_0000E280_arg0 **arg0);
s32 func_0000EAB0(s32 arg0);
s32 func_0000ED70(s32 arg0, s32 arg1);
s32 func_0000EDBC(struct Unk_func_0000EDBC_0 *arg0);
s32 func_0000EDC4(struct Unk_vt_func_0000EDC4_arg0 **arg0);
s32 func_0000EDD0(s32 *arg0);
s32 func_0000EDD8(struct Unk_func_0000EDD8_0 *arg0);
s32 func_0000EDE0(struct Unk_func_0000EDE0_0 *arg0);
s32 func_0000EDE8();
s32 func_0000EDF0(struct Unk_vt_func_0000EDF0_arg0 **arg0);
s32 func_0000EDFC(struct Unk_func_0000EDFC_0 *arg0);
void func_0000EE18(struct Unk_func_0000EE18_0 *arg0, s32 arg1);
s32 func_0000EE20(struct Unk_func_0000EE20_0 *arg0);
void func_0000EE28(struct Unk_func_0000EE28_0 *arg0, s32 arg1);
s32 func_0000EE30(s32);
void *func_0000F0FC(struct Unk_func_0000F0FC_0 *arg0);
void func_0000F11C(s32 arg0);
s32 func_0000F254(void);
s32 func_0000F944(void);
s32 func_00010110(void);
void func_000101D4(s32 arg0);
s32 func_000101E0(void);
s32 func_000101E0_v271(void);
s32 func_00010550(s32, s32, s32, s32);
s32 func_00010730(s32, s32, s32, s32);
void func_00010C18(s32 arg0, s32 arg1);
void func_00011190(s32 arg0);
s32 func_000111C4(SslConn *arg0);
M2C_UNK func_00011234();
void func_00011BAC(struct Unk_func_00011BAC_0 *arg0);
void func_00011EDC(struct Unk_func_00011EDC_0 *arg0);
M2C_UNK *func_00011F90(void);
void func_00012994(struct Unk_func_00012994_0 *arg0, s32 arg1);
s32 func_000129A4(struct Unk_func_000129A4_0 *arg0);
void func_000129DC(SslBio *arg0, s32 arg1);
s32 func_00012A84();
M2C_UNK *func_00012F14(void);
s32 func_00012F88(struct Unk_func_00012F88_0 *arg0);
s32 func_00012FFC(SslBio *arg0, void * arg1, u32 arg2);
s32 func_00013048(struct Unk_func_00013048_0 *arg0, void *arg1, u32 arg2);
s32 func_00013494(struct Unk_func_00013494_0 *arg0);
void func_000134A4(s32 *arg0, s32 arg1);
s32 func_00013538(s32 *arg0);
void func_00013A2C(void);
s32 func_00013B08(void);
void func_00013B38(s32 arg0);
M2C_UNK func_00013CA8(s32);
M2C_UNK func_00013D78(s32);
s32 func_00013E60(s32, s32, s32, s32, s32, s32, s32);
void func_00014A54(s32 arg0, s32 arg1);
s32 func_00014D3C(s32, s32);
M2C_UNK func_00015028(M2C_UNK);
void func_000150F0(void);
M2C_UNK *func_00015C18(void);
s32 func_00016D08(struct Unk_func_00016D08_0 *arg0);
void func_00016D94(void);
void func_00016DB0(s32 arg0);
M2C_UNK func_00016DBC(M2C_UNK);
s32 func_00016EE8(struct Unk_func_00016EE8_0 *arg0, s32 arg1);
void func_000170E8(s32 arg0);
void func_00017104(s32 arg0);
s32 func_00017120(SslConn *arg0);
void func_00017150(s32 arg0, s32 arg1, s32 arg2, SslVtableHolder *arg3);
void func_00017174(s32 arg0, s32 arg1, s32 arg2, SslVtableHolder *arg3);
void func_00017198(s32 arg0, s32 arg1, s32 arg2, SslVtableHolder *arg3);
void func_000171BC(s32 arg0, s32 arg1, s32 arg2, SslVtableHolder *arg3);
s32 func_000171E0(struct Unk_func_000171E0_0 *arg0);
s32 func_00017544(struct Unk_func_00017544_0 *arg0);
s32 func_0001754C(struct Unk_func_0001754C_0 *arg0);
s32 func_0001755C(s32 arg0);
void func_00018064(struct Unk_func_00018064_0 *arg0, s32 arg1);
s32 func_00018190(s32, s32, s32);
void func_0001844C(s32 *arg0, s32 arg1);
void func_0001846C(s32 arg0, s32 arg1);
s32 func_00018488(s32 *arg0);
s32 func_000184B8(s32 *arg0);
void func_000184E8(struct Unk_func_000184E8_0 *arg0);
s32 func_00018654(s32, s32);
M2C_UNK func_00019104(s32);
void func_000191C8(s32 arg0, s32 arg1, s32 arg2);
void func_000191E4(s32 arg0, s32 arg1);
void func_00019AEC(void);
M2C_UNK func_00019B08(M2C_UNK);
M2C_UNK func_00019B68(s32);
s32 func_00019C28(s32, s32, s32);
s32 func_00019D30(s32, s32, s32, s32);
s32 func_0001A534(s32, s32, s32, s32);
void func_0001A7D4(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001A80C(void);
M2C_UNK func_0001A814();
void func_0001AAA8(void);
M2C_UNK func_0001BA10();
void func_0001C408(void);
s32 func_0001C4F0(s32, s32, s32, s32, s32);
s32 func_0001C598(void);
s32 func_0001D310(void);
M2C_UNK func_0001D31C();
void func_0001D328(void);
void *func_0001D3A0(void);
void func_0001D4C0(s32 arg0);
s32 func_0001DD1C(s32 arg0);
s32 func_0001DD24(s32 arg0);
void func_0001DD2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK func_0001DDAC(s32, s32);
void func_0001DDE4(s32 arg0, s32 arg1);
s32 func_0001E27C(struct Unk_func_0001E27C_0 *arg0, struct Unk_func_0001E27C_1 *arg1);
void func_0001E3F0(s32 arg0);
s32 func_0001E410(void);
s32 func_0001E770(void);
void *func_0001E828(void);
s32 func_0001EA04(s32, s32, s32, s32, s32);
s32 func_0001EA48(s32, s32, s32, s32, s32);
s32 func_0001EBF0(s32 *arg0);
s32 func_0001EC08(s32 *arg0, s32 *arg1);
s32 func_0001EC18(void);
s32 func_0001EF34(s32 arg0);
void func_00020854(s32 *arg0, s32 *arg1);
s32 func_00021B9C(s32, s32, s32, s32);
s32 func_00022B14(SslConn *arg0, s32 arg1);
s32 func_00023868(s32 *arg0);
void func_00023960(s32 arg0);
void func_0002397C(s32 arg0);
void func_00023EAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00024340(struct Unk_func_00024340_0 *arg0);
s32 func_000246E0(struct Unk_func_000246E0_0 *arg0);
s32 func_000246E8(s32 arg0);
s32 func_000246F0(struct Unk_func_000246F0_0 *arg0);
s32 func_000246F8(s32 arg0);
s32 func_000247F0(void);
s32 func_000247F8(void);
void func_0002485C(s32 arg0);
void func_00024904(s32 *arg0);
M2C_UNK func_00024920(s32);
s32 func_00025448(void);
void func_00025E44(s32 arg0, s32 arg1, s32 arg2);
s32 func_00025F10(s32, s32, s32, s32, s32);
s32 func_000263E4(void);
s32 func_000263EC(void);
M2C_UNK *func_000263F4(void);
s32 func_00026400(void);
s32 func_0002643C(SslConn *arg0);
M2C_UNK func_00026FA0();
s32 func_000274A8(SslConn *arg0);
s32 func_00027CE8(struct Unk_func_00027CE8_0 *arg0);
s32 func_00027D1C(struct Unk_func_00027D1C_0 *arg0);
s32 func_0002889C(void);
s32 func_000288CC(void);
s32 func_00028BAC(struct Unk_func_00028BAC_0 *arg0);
s32 func_00028BB4(struct Unk_func_00028BB4_0 *arg0);
s32 func_00028BC8(struct Unk_func_00028BC8_0 *arg0);
s32 func_00028BD0(struct Unk_func_00028BD0_0 *arg0);
void func_00028BF0(struct Unk_func_00028BF0_0 *arg0, s32 arg1);
s32 func_00028BF8(struct Unk_func_00028BF8_0 *arg0);
M2C_UNK func_00028C10();
s32 func_00028C20(s32 arg0);
s32 func_00028C54(s32 arg0);
s32 func_000292C8(s32 arg0);
void func_00029CE4(void);
void func_00029D00(void);
s32 func_00029D1C(s32 arg0, s32 arg1, s32 arg2);
void func_00029D38(void);
void func_00029D54(void);
void func_00029D70(void);
void func_00029D8C(void);
void func_00029DA8(void);
void func_00029DC4(void);
void func_00029DE0(void);
s32 sceNetInetRecv(s32, void *, u32, s32);
s32 sceNetInetSend(s32, void *, u32, s32);
M2C_UNK sceNetMemcmp();
M2C_UNK sceNetMemcpy();
s32 sceNetMemset();
M2C_UNK sceNetStrcat();
M2C_UNK sceNetStrcmp();
M2C_UNK sceNetStrcpy();
M2C_UNK sceNetStrlen();
M2C_UNK sceNetStrncmp();
M2C_UNK sceNetStrncpy();
M2C_UNK sceNetVsprintf();
s32 sceSsl_lib_340F8829(struct Unk_sceSsl_lib_340F8829_0 *arg0);
s32 sceSsl_lib_72D77445(s32 arg0);
s32 sceSsl_lib_909E9D31(struct Unk_sceSsl_lib_909E9D31_0 *arg0);
s32 sceSsl_lib_9266C0D5(void);
void sceSsl_lib_A87C65C7(struct Unk_sceSsl_lib_A87C65C7_0 *arg0, s32 arg1, s32 arg2);
void sceSsl_lib_AE3986D3(struct Unk_sceSsl_lib_AE3986D3_0 *arg0, s32 arg1);
void sceSsl_lib_D5ABC603(struct Unk_sceSsl_lib_D5ABC603_0 *arg0, s32 arg1);

#endif
