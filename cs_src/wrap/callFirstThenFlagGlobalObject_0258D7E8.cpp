#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0258D7E8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged0258D7E8, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_0258D7E8()
{
    PAINTSPLASH_FUNC(0x0258D7E8, u32);
    gabi::call<void>(0x0262BF90);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged0258D7E8>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x0258D7E8, callFirstThenFlagGlobalObject_0258D7E8);
