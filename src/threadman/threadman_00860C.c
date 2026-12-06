/* cflags: -O2 -fno-gcse */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "threadman_decls.h"
#include "k1.h"

#if FW_VERSION == 100
void func_0000860C(SceMsgPipe *mpp, u8 *src, u32 len) {
    u32 n;
    if (mpp->writePtr >= mpp->readPtr) {
        n = mpp->bufSize - (mpp->writePtr - mpp->buf);
        if (len < n) {
            n = len;
        }
        memcpy(mpp->writePtr, src, n);
        mpp->writePtr += n;
        mpp->usedSize += n;
        src += n;
        len -= n;
        if (mpp->writePtr >= mpp->buf + mpp->bufSize) {
            mpp->writePtr = mpp->buf;
        }
    }
    memcpy(mpp->writePtr, src, len);
    mpp->writePtr += len;
    mpp->usedSize += len;
}

void func_000086E4(SceMsgPipe *mpp, u8 *dst, u32 len) {
    u32 n;
    if (mpp->readPtr >= mpp->writePtr) {
        n = mpp->bufSize - (mpp->readPtr - mpp->buf);
        if (len < n) {
            n = len;
        }
        memcpy(dst, mpp->readPtr, n);
        mpp->readPtr += n;
        mpp->usedSize -= n;
        dst += n;
        len -= n;
        if (mpp->readPtr >= mpp->buf + mpp->bufSize) {
            mpp->readPtr = mpp->buf;
        }
    }
    memcpy(dst, mpp->readPtr, len);
    mpp->readPtr += len;
    mpp->usedSize -= len;
}
#endif
