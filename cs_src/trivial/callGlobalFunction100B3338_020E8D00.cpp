#include "paintsplash.h"

static void callGlobalFunction100B3338_020E8D00(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x020E8D00, void, unused, value);
    (void)unused;
    u32 fn = *gabi::at<be<u32>>(0x100B3338u & ~3u);
    gabi::call_ptr<void>(fn, value);
}

VERIFY(0x020E8D00, callGlobalFunction100B3338_020E8D00);
