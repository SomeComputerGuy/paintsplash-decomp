#include "paintsplash.h"
#include "paintSplashGlobals.h"

struct GlobalMark02544F84 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalMark02544F84, mField0x14, 0x14);

static u32 callAndStoreGlobalMark023E0E08_02544F84(u32 self)
{
    PAINTSPLASH_FUNC(0x02544F84, u32, self);
    u32 value = gabi::call<u32>(0x0211E564, self);
    u32 result = gabi::call<u32>(0x023E0E08, gabi::load<u32>(kGlobal100B5EE8), value);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kGlobal100B5F3C));
    gabi::at<GlobalMark02544F84>(holder)->mField0x14 = result;
    return holder;
}

VERIFY(0x02544F84, callAndStoreGlobalMark023E0E08_02544F84);
