#include "paintsplash.h"
struct ByteObject026816DC { be<u8> mBytes[1]; };
static void copyBytes026816DC(ByteObject026816DC* dest, ByteObject026816DC* src, s32 count)
{
    PAINTSPLASH_FUNC(0x026816DC, void, dest, src, count);
    u32 destAddr = gabi::ea(dest), srcAddr = gabi::ea(src) - (destAddr - gabi::ea(dest));
    for (s32 i = 0; i < count; ++i) {
        *gabi::at<be<u8>>(destAddr + (u32)i) = *gabi::at<be<u8>>(srcAddr + (u32)i);
    }
}
VERIFY(0x026816DC, copyBytes026816DC);
