#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02592AB0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged02592AB0, mRegistered0x14, 0x14);

static u32 callSecondThenFlagGlobalObject_02592AB0()
{
    PAINTSPLASH_FUNC(0x02592AB0, u32);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged02592AB0>(object)->mRegistered0x14 = 1u;
    return gabi::call<u32>(0x02642178, object);
}

VERIFY(0x02592AB0, callSecondThenFlagGlobalObject_02592AB0);
