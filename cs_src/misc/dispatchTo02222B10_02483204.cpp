#include "paintsplash.h"

struct GlobalHolder02483204 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02483204, mField0x14, 0x14);

static u32 dispatchTo02222B10_02483204(u32 value)
{
    PAINTSPLASH_FUNC(0x02483204, u32, value);
    {
        u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder02483204>(holder)->mField0x14 = 1u;
    }
    u32 target = gabi::load<u32>(0x100B5F58u);
    return gabi::call<u32>(0x02222B10, target, value);
}

VERIFY(0x02483204, dispatchTo02222B10_02483204);
