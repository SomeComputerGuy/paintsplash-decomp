#include "paintsplash.h"
static void setMaskBits_02358584(u32 self, u32 flag, u32 mask, u32 shiftArg)
{
    PAINTSPLASH_FUNC(0x02358584, void, self, flag, mask, shiftArg);
    u32 base = *gabi::at<be<u32>>(self) + (((shiftArg << 8) | (shiftArg >> 24)) & 0xFFFFFF00u);
    if (flag == 0) {
        u32 p = base + 0x5Cu;
        *gabi::at<be<u32>>(p) = *gabi::at<be<u32>>(p) & ~mask;
        return;
    }
    u32 p = base + 0x5Cu;
    u32 v = *gabi::at<be<u32>>(p) | mask;
    *gabi::at<be<u32>>(p) = v;
    v = (*gabi::at<be<u32>>(p + 4) & ~mask) + (v & 0);
    *gabi::at<be<u32>>(p + 4) = v;
}
VERIFY(0x02358584, setMaskBits_02358584);
