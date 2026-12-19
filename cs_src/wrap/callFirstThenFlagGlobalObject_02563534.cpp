#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02563534 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged02563534, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_02563534(u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02563534, u32, arg3, arg4, arg5, arg6);
    gabi::call<void>(0x022DF590, arg3, arg4, arg5, arg6);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged02563534>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x02563534, callFirstThenFlagGlobalObject_02563534);
