#include "paintsplash.h"
#include "g_globals.h"

struct Flagged024C0E8C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged024C0E8C, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_024C0E8C()
{
    PAINTSPLASH_FUNC(0x024C0E8C, u32);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged024C0E8C>(object)->mRegistered0x14 = 1u;
    return gabi::call<u32>(0x025A4358, object);
}

VERIFY(0x024C0E8C, callFirstThenFlagGlobalObject_024C0E8C);
