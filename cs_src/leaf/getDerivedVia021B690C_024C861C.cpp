#include "paintsplash.h"
#include "paintSplashGlobals.h"

struct GlobalMark024C861C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalMark024C861C, mField0x14, 0x14);

static u32 getDerivedVia021B690C_024C861C(u32 self)
{
    PAINTSPLASH_FUNC(0x024C861C, u32, self);
    u32 base = gabi::call<u32>(0x02414A40, self);
    base = gabi::call<u32>(0x021348B0, base);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kGlobal100B5F3C));
    gabi::at<GlobalMark024C861C>(holder)->mField0x14 = 1u;
    return gabi::call<u32>(0x021B690C, base);
}

VERIFY(0x024C861C, getDerivedVia021B690C_024C861C);
