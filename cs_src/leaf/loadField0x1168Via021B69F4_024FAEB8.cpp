#include "paintsplash.h"
#include "paintSplashGlobals.h"

struct Derived024FAEB8 {
    u8 _pad0x1168[0x1168];
    be<u32> mField0x1168;
};

PAINTSPLASH_OFFSET(Derived024FAEB8, mField0x1168, 0x1168);

struct GlobalMark024FAEB8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalMark024FAEB8, mField0x14, 0x14);

static u32 loadField0x1168Via021B69F4_024FAEB8(u32 self)
{
    PAINTSPLASH_FUNC(0x024FAEB8, u32, self);
    u32 derived = gabi::call<u32>(0x02414A40, self);
    derived = gabi::call<u32>(0x021348B0, derived);
    derived = gabi::call<u32>(0x021B69F4, derived);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kGlobal100B5F3C));
    gabi::at<GlobalMark024FAEB8>(holder)->mField0x14 = 1u;
    return gabi::at<Derived024FAEB8>(derived)->mField0x1168;
}

VERIFY(0x024FAEB8, loadField0x1168Via021B69F4_024FAEB8);
