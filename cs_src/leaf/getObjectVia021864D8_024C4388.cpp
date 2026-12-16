#include "paintsplash.h"
#include "paintSplashGlobals.h"

struct GlobalMark024C4388 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalMark024C4388, mField0x14, 0x14);

static u32 getObjectVia021864D8_024C4388()
{
    PAINTSPLASH_FUNC(0x024C4388, u32);
    u32 object = gabi::call<u32>(0x021864D8, gabi::load<u32>(kGlobal100B5F44));
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kGlobal100B5F3C));
    gabi::at<GlobalMark024C4388>(holder)->mField0x14 = 1u;
    return object;
}

VERIFY(0x024C4388, getObjectVia021864D8_024C4388);
