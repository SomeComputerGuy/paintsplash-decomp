#include "paintsplash.h"

struct Config020A6C50 {
    be<u32> mField0x0;
    u8 _pad0x4[8];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Config020A6C50, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Config020A6C50, mField0xC, 0xC);

static u32 buildFlaggedConfig_020A6C50(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x020A6C50, u32, self, other);
    gabi::FrameLocal<Config020A6C50> local(8);
    gabi::call<u32>(0x020A6630, local.get());
    {
        local->mField0x0 = 5;
        u32 value;
        value = (local->mField0xC & 0xBFFFFFFFu) | ((other & 1u) << 30);
        local->mField0xC = value | 0x08000000u;
    }
    return gabi::call<u32>(0x020A6680, self, local.get());
}

VERIFY(0x020A6C50, buildFlaggedConfig_020A6C50);
