#include "paintsplash.h"
#include "g_globals.h"

struct FlagHolder0253FF60 {
    u8 _pad0x14[0x14];
    be<u32> mReady0x14;
};

PAINTSPLASH_OFFSET(FlagHolder0253FF60, mReady0x14, 0x14);

static u32 markGlobalAfter025FD690_0253FF60()
{
    PAINTSPLASH_FUNC(0x0253FF60, u32);
    u32 value = gabi::call<u32>(0x025FDCD0);
    gabi::call<void>(0x025FD690, value); u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagHolder0253FF60>(object)->mReady0x14 = 1u;
    return object;
}

VERIFY(0x0253FF60, markGlobalAfter025FD690_0253FF60);
