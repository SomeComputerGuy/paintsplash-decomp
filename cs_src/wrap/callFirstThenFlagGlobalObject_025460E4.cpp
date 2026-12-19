#include "paintsplash.h"
#include "g_globals.h"

struct Flagged025460E4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged025460E4, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_025460E4(u32 arg3)
{
    PAINTSPLASH_FUNC(0x025460E4, u32, arg3);
    gabi::call<void>(0x023D53E4, arg3);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged025460E4>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x025460E4, callFirstThenFlagGlobalObject_025460E4);
