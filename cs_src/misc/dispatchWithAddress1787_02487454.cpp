#include "paintsplash.h"
#include "g_globals.h"

struct GlobalHolder02487454 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02487454, mField0x14, 0x14);

static u32 dispatchWithAddress1787_02487454(u32 value)
{
    PAINTSPLASH_FUNC(0x02487454, u32, value);
    {
        u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<GlobalHolder02487454>(holder)->mField0x14 = 1u;
    }
    return gabi::call<u32>(0x0211E278, value, 0x10051787u);
}

VERIFY(0x02487454, dispatchWithAddress1787_02487454);
