#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02546118 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged02546118, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_02546118(u32 arg3)
{
    PAINTSPLASH_FUNC(0x02546118, u32, arg3);
    gabi::call<void>(0x023D540C, arg3);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged02546118>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x02546118, callFirstThenFlagGlobalObject_02546118);
