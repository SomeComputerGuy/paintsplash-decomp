#include "paintsplash.h"
#include "g_globals.h"

struct Flagged024C0F68 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged024C0F68, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_024C0F68()
{
    PAINTSPLASH_FUNC(0x024C0F68, u32);
    gabi::call<void>(0x025A43B4);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged024C0F68>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x024C0F68, callFirstThenFlagGlobalObject_024C0F68);
