#include "paintsplash.h"

struct Config020A6D24 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Config020A6D24, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Config020A6D24, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Config020A6D24, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Config020A6D24, mField0xC, 0xC);

static u32 buildConfig_020A6D24(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x020A6D24, u32, self, other);
    gabi::FrameLocal<Config020A6D24> local(8);
    gabi::call<u32>(0x020A6630, local.get());
    {
        local->mField0x8 = other;
        u32 field;
        field = (u32)*gabi::at<be<u32>>(other + 0x10);
        u32 shiftedField;
        local->mField0x0 = 5;
        u32 storedField;
        shiftedField = field + 0x188;
        storedField = shiftedField;
        local->mField0x4 = storedField;
    }
    return gabi::call<u32>(0x020A6680, self, local.get());
}

VERIFY(0x020A6D24, buildConfig_020A6D24);
