#include "paintsplash.h"
#include "g_globals.h"

struct Flagged024C1040 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged024C1040, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_024C1040(u32 arg)
{
    PAINTSPLASH_FUNC(0x024C1040, u32, arg);
    gabi::call<void>(0x025A43EC, arg);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged024C1040>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x024C1040, callFirstThenFlagGlobalObject_024C1040);
