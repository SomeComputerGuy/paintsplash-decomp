#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget024C407C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C407C, mField0x14, 0x14);

static u32 call915ACWithArg_024C407C(u32 value)
{
    PAINTSPLASH_FUNC(0x024C407C, u32, value);
    u32 notifyResult = (gabi::call<void>(0x021915ACu, g_100B5F44.get(), value), gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    return (gabi::at<NotifyTarget024C407C>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C407C, call915ACWithArg_024C407C);
