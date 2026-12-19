#include "paintsplash.h"
#include "g_globals.h"

struct QuadWords02517F40 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct MarkedGlobal02517F40 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(QuadWords02517F40, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QuadWords02517F40, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QuadWords02517F40, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QuadWords02517F40, mField0xC, 0xC);
PAINTSPLASH_OFFSET(MarkedGlobal02517F40, mField0x14, 0x14);

static u32 copyQuadMarkAndDispatch02257B14_02517F40(QuadWords02517F40* self)
{
    PAINTSPLASH_FUNC(0x02517F40, u32, self);
    gabi::NativeFrame<0x20u> frame; *gabi::at<QuadWords02517F40>(frame + 0x8u) = *self; u32 converted = gabi::call<u32>(0x0226DBCC, frame + 0x8u);
    u32 marked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<MarkedGlobal02517F40>(marked)->mField0x14 = 1u;
    return gabi::call<u32>(0x02257B14, converted);
}

VERIFY(0x02517F40, copyQuadMarkAndDispatch02257B14_02517F40);
