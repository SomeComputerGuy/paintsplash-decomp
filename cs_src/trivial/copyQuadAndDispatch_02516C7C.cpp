#include "paintsplash.h"
#include "g_globals.h"

struct Quad02516C7C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct MarkedGlobal02516C7C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Quad02516C7C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Quad02516C7C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Quad02516C7C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Quad02516C7C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(MarkedGlobal02516C7C, mField0x14, 0x14);

static u32 copyQuadAndDispatch_02516C7C(Quad02516C7C* self)
{
    PAINTSPLASH_FUNC(0x02516C7C, u32, self);
    gabi::NativeFrame<0x20u> frame; *gabi::at<Quad02516C7C>(frame + 0x8u) = *self; u32 converted = gabi::call<u32>(0x0226DBCC, frame + 0x8u);
    u32 marked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<MarkedGlobal02516C7C>(marked)->mField0x14 = 1u;
    return gabi::call<u32>(0x0225C4EC, converted);
}

VERIFY(0x02516C7C, copyQuadAndDispatch_02516C7C);
