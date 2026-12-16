#include "paintsplash.h"
#include "paintSplashGlobals.h"

struct GlobalMark024C8814 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalMark024C8814, mField0x14, 0x14);

static u32 getDerivedVia021B25D0_024C8814(u32 self)
{
    PAINTSPLASH_FUNC(0x024C8814, u32, self);
    u32 base = gabi::call<u32>(0x02414A40, self);
    base = gabi::call<u32>(0x021348B0, base);
    base = gabi::call<u32>(0x021B25D0, base);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kGlobal100B5F3C));
    gabi::at<GlobalMark024C8814>(holder)->mField0x14 = 1u;
    return base;
}

VERIFY(0x024C8814, getDerivedVia021B25D0_024C8814);
