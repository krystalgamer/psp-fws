#ifndef NAND_ECC_H
#define NAND_ECC_H

/* 12-bit Hamming code over 8 bytes, shared by the emc_sm NAND driver and its
   copies in reboot. ECC_PARITY is the parity of a byte, from the 16-entry
   nibble parity table 0x6996. */
#define ECC_PARITY(lo, hi) (((0x6996 >> (lo)) ^ (0x6996 >> (hi))) & 1)

static inline u32 eccParity(u8 x) {
    return ECC_PARITY(x & 0xF, x >> 4);
}

/* A block macro and not an inline function: it is expanded in both users, and
   gcc 3.3 does not inline a function of this size. */
#define NAND_CALC_ECC(ecc, buf) \
    do { \
        u8 all_, l0_, l1_, l2_, h0_, h1_, h2_; \
        u32 p0_, p1_, p2_, p3_, p4_, p5_, p6_, p7_, p8_, p9_, p10_, p11_; \
        u32 col_, row_; \
\
        /* column parity: bits of the XOR of all bytes */ \
        all_ = (buf)[0] ^ (buf)[1] ^ (buf)[2] ^ (buf)[3] ^ (buf)[4] ^ (buf)[5] ^ (buf)[6] ^ (buf)[7]; \
        p0_ = eccParity(all_ & 0x55); \
        p6_ = eccParity(all_ & 0xAA); \
        p1_ = ECC_PARITY(all_ & 3, __builtin_allegrex_ext(all_, 4, 2)); \
        p7_ = eccParity(all_ & 0xCC); \
        p2_ = eccParity(all_ & 0x0F); \
        p8_ = eccParity(all_ & 0xF0); \
        col_ = (p8_ << 8) | (p2_ << 2) | (p7_ << 7) | (p1_ << 1) | (p6_ << 6) | p0_; \
\
        /* line parity: which bytes */ \
        l0_ = (buf)[0] ^ (buf)[2] ^ (buf)[4] ^ (buf)[6]; \
        h0_ = (buf)[1] ^ (buf)[3] ^ (buf)[5] ^ (buf)[7]; \
        l1_ = (buf)[0] ^ (buf)[1] ^ (buf)[4] ^ (buf)[5]; \
        h1_ = (buf)[2] ^ (buf)[3] ^ (buf)[6] ^ (buf)[7]; \
        l2_ = (buf)[0] ^ (buf)[1] ^ (buf)[2] ^ (buf)[3]; \
        h2_ = (buf)[4] ^ (buf)[5] ^ (buf)[6] ^ (buf)[7]; \
        p3_ = eccParity(l0_); \
        p9_ = eccParity(h0_); \
        p4_ = eccParity(l1_); \
        p10_ = eccParity(h1_); \
        p5_ = eccParity(l2_); \
        p11_ = eccParity(h2_); \
        row_ = (p11_ << 11) | (p5_ << 5) | (p10_ << 10) | (p4_ << 4) | (p9_ << 9) | (p3_ << 3); \
\
        (ecc) = col_ | row_; \
    } while (0)

#endif /* NAND_ECC_H */
