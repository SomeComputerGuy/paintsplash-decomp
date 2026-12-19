#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0258D5CC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged0258D5CC, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_0258D5CC()
{
    PAINTSPLASH_FUNC(0x0258D5CC, u32);
    gabi::call<void>(0x02624C58);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged0258D5CC>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x0258D5CC, callFirstThenFlagGlobalObject_0258D5CC);
