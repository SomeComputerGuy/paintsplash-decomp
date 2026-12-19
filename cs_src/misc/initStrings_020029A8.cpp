#include "paintsplash.h"
#include "Class_020029A8.h"

static u32 strLenPlus1_020029A8(u32 start)
{
    u32 p = start - 1;
    for (;;) {
        p++;
        if (gabi::load<u8>(p) == 0) {
            break;
        }
    }
    return p - start + 1;
}

static void copyString_020029A8(u32 dstBase, u32 srcBase, u32 len)
{
    if ((s32)len != 0) {
        u32 d = dstBase - 1;
        u32 s = srcBase - 1;
        u32 n = len;
        for (;;) {
            s++;
            u8 b = gabi::load<u8>(s);
            n--;
            d++;
            gabi::store<u8>(d, b);
            if ((s32)n == 0) {
                break;
            }
        }
    }
}

static u32 initStrings_020029A8(Class_020029A8* self)
{
    PAINTSPLASH_FUNC(0x020029A8, u32, self);
    u32 resA878 = gabi::call<u32>(0x0274A878, gabi::ea(self));
    gabi::store<u32>(gabi::ea(self) + 0x14, 0);
    gabi::store<u32>(gabi::ea(self) + 0x8, 0);
    gabi::store<u32>(gabi::ea(self) + 0x10, 0);
    u32 src1 = gabi::load<u32>(resA878 + 8);
    u32 len1 = strLenPlus1_020029A8(src1);
    u32 dst1 = gabi::call<u32>(0x02413F0C, len1);
    copyString_020029A8(dst1, src1, len1);
    gabi::store<u32>(gabi::ea(self) + 0x8, dst1);
    u32 src2 = 0x100013BCu;
    u32 len2 = strLenPlus1_020029A8(src2);
    u32 dst2 = gabi::call<u32>(0x02413F0C, len2);
    copyString_020029A8(dst2, src2, len2);
    gabi::store<u32>(gabi::ea(self) + 0x10, dst2);
    u32 src3 = 0x100013C4u;
    u32 len3 = strLenPlus1_020029A8(src3);
    u32 dst3 = gabi::call<u32>(0x02413F0C, len3);
    copyString_020029A8(dst3, src3, len3);
    gabi::store<u32>(gabi::ea(self) + 0x14, dst3);
    gabi::store<u8>(gabi::ea(self) + 0xC, gabi::load<u8>(gabi::load<u32>(resA878)));
    gabi::store<u8>(gabi::ea(self) + 0xD, gabi::load<u8>(gabi::load<u32>(resA878 + 4)));
    return dst3;
}

VERIFY(0x020029A8, initStrings_020029A8);
