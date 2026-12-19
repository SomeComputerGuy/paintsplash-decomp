#include "paintsplash.h"
#include "g_globals.h"

struct Flagged024F5A70 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged024F5A70, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_024F5A70(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x024F5A70, u32, arg3, arg4);
    gabi::call<void>(0x02136834, arg3, arg4);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged024F5A70>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x024F5A70, callFirstThenFlagGlobalObject_024F5A70);
