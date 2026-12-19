#include "paintsplash.h"
#include "g_globals.h"

struct Source024AB000 {
    u8 _pad0x3418[0x3418];
    be<u32> mField0x3418;
    be<u32> mField0x341C;
    be<u32> mField0x3420;
    be<u32> mField0x3424;
};

PAINTSPLASH_OFFSET(Source024AB000, mField0x3418, 0x3418);
PAINTSPLASH_OFFSET(Source024AB000, mField0x341C, 0x341C);
PAINTSPLASH_OFFSET(Source024AB000, mField0x3420, 0x3420);
PAINTSPLASH_OFFSET(Source024AB000, mField0x3424, 0x3424);

struct Local024AB000 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Frame024AB000 {
    u8 _pad0x8[0x8];
    Local024AB000 mLocal;
};

PAINTSPLASH_OFFSET(Frame024AB000, mLocal, 0x8);

static void loadObject024AB000(u32 arg1, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x024AB000, void, arg1, arg2, arg3);
    u32 inner = gabi::call<u32>(0x02414A40, arg1);
    u32 sourceAddr = gabi::call<u32>(0x021348B0, inner);
    Source024AB000* source = gabi::at<Source024AB000>(sourceAddr);
    gabi::FrameLocal<Local024AB000> local(offsetof(Frame024AB000, mLocal));
    local->mField0x0 = source->mField0x3418, local->mField0x4 = source->mField0x341C, local->mField0x8 = source->mField0x3420, local->mField0xC = source->mField0x3424;
    gabi::call<void>(0x025E5A9C, 0u, local.get(), arg2, arg3);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x024AB000, loadObject024AB000);
