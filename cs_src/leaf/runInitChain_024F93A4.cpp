#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget024F93A4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024F93A4, mField0x14, 0x14);

static u32 runInitChain_024F93A4(u32 value)
{
    PAINTSPLASH_FUNC(0x024F93A4, u32, value);
    u32 notifyResult = (gabi::call<u32>(0x02139038u, gabi::call<u32>(0x021B5718u, gabi::call<u32>(0x021348B0u, gabi::call<u32>(0x02414A40u, value)))), gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    return (gabi::at<NotifyTarget024F93A4>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024F93A4, runInitChain_024F93A4);
