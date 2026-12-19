#include "paintsplash.h"
#include "g_globals.h"

struct TempPair025A3620 {
    be<u64> mPair;
};

PAINTSPLASH_OFFSET(TempPair025A3620, mPair, 0x0);

static void forwardTempPair_025A3620(u32 self)
{
    PAINTSPLASH_FUNC(0x025A3620, void, self);
    gabi::FrameLocal<TempPair025A3620> temp(sizeof(TempPair025A3620));
    Pair32 pair = gabi::call<Pair32>(0x025C5D94, g_100B5F2C.get());
    temp->mPair = ((u64)pair.r3 << 32) | (u64)pair.r4;
    u32 result = gabi::call<u32>(0x02414A40, temp.get());
    gabi::call<void>(0x02414A6C, result + 0x78u, self);
}

VERIFY(0x025A3620, forwardTempPair_025A3620);
