#include "paintsplash.h"
#include "g_globals.h"

struct QuadWords02518750 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct MarkedGlobal02518750 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(QuadWords02518750, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QuadWords02518750, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QuadWords02518750, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QuadWords02518750, mField0xC, 0xC);
PAINTSPLASH_OFFSET(MarkedGlobal02518750, mField0x14, 0x14);

static void copyQuadAndDispatch02265360_02518750(QuadWords02518750* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02518750, void, self, argument);
    gabi::NativeFrame<0x20u> frame; *gabi::at<QuadWords02518750>(frame + 0x8u) = *self; u32 converted = gabi::call<u32>(0x0226DBCC, frame + 0x8u);
    gabi::call<u32>(0x02265360, converted, argument);
    u32 marked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<MarkedGlobal02518750>(marked)->mField0x14 = 1u;
}

VERIFY(0x02518750, copyQuadAndDispatch02265360_02518750);
