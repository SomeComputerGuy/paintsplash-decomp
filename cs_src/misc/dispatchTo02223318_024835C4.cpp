#include "paintsplash.h"

struct GlobalHolder024835C4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024835C4, mField0x14, 0x14);

static u32 dispatchTo02223318_024835C4(u32 value)
{
    PAINTSPLASH_FUNC(0x024835C4, u32, value);
    {
        u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder024835C4>(holder)->mField0x14 = 1u;
    }
    u32 target = gabi::load<u32>(0x100B5F58u);
    return gabi::call<u32>(0x02223318, target, value);
}

VERIFY(0x024835C4, dispatchTo02223318_024835C4);
