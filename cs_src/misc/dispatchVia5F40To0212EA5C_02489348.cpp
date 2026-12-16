#include "paintsplash.h"

struct GlobalHolder02489348 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02489348, mField0x14, 0x14);

static u32 dispatchVia5F40To0212EA5C_02489348(u32 value)
{
    PAINTSPLASH_FUNC(0x02489348, u32, value);
    {
        u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder02489348>(holder)->mField0x14 = 1u;
    }
    u32 target = gabi::load<u32>(0x100B5F40u);
    return gabi::call<u32>(0x0212EA5C, target, value);
}

VERIFY(0x02489348, dispatchVia5F40To0212EA5C_02489348);
