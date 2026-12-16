#include "paintsplash.h"

static u32 appendBounded_02696AC0(u32 dst, u32 dstSize, u32 src, u32 srcMax)
{
    PAINTSPLASH_FUNC(0x02696AC0, u32, dst, dstSize, src, srcMax);
    u32 len = 0;
    while (gabi::load<u8>(dst + len) != 0u)
        len++;
    u32 count = srcMax;
    if (!(dstSize > len + count))
        count = dstSize - len - 1u;
    if ((s32)count != 0) {
        u32 outPos = dst + len;
        u32 inPos = src;
        u32 left = count;
        while (left != 0u) {
            u8 byteVal = gabi::load<u8>(inPos);
            gabi::store<u8>(outPos, byteVal);
            inPos++;
            outPos++;
            left--;
            if (byteVal == 0u)
                break;
            if (left == 0u)
                gabi::store<u8>(outPos, 0u);
        }
    }
    gabi::store<u8>(dst + dstSize - 1u, 0u);
    return count;
}

VERIFY(0x02696AC0, appendBounded_02696AC0);
