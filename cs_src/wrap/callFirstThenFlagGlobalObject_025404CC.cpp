#include "paintsplash.h"
#include "g_globals.h"

struct Flagged025404CC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged025404CC, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_025404CC()
{
    PAINTSPLASH_FUNC(0x025404CC, u32);
    gabi::call<void>(0x025FDB58);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged025404CC>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x025404CC, callFirstThenFlagGlobalObject_025404CC);
