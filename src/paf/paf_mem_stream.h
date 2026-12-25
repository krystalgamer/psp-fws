/* memory streams of the BMP and JPEG readers */
#ifndef PAF_MEM_STREAM_H
#define PAF_MEM_STREAM_H

struct MemStream {
    u8 *ptr;
    u32 size;
    u32 pos;

    u32 Left() { return size - pos; }
    void Get(void *dst, u32 n) {
        sce_paf_private_memcpy(dst, ptr, n);
        ptr += n;
        pos += n;
    }
};

/* read callbacks: number of bytes read; without a stream the BMP one returns -1 and the JPEG one 0 */
extern "C" s32 func_000575B0(MemStream *ms, void *dst, u32 len);
extern "C" s32 func_0005073C(MemStream *ms, void *dst, u32 len);
/* seek callback of the BMP reader */
extern "C" s32 func_0005765C(MemStream *ms, s32 off, s32 whence);

#endif
