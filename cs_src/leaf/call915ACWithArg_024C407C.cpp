#include "paintsplash.h"

struct NotifyTarget024C407C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C407C, mField0x14, 0x14);

static u32 call915ACWithArg_024C407C(u32 value)
{
    PAINTSPLASH_FUNC(0x024C407C, u32, value);
    u32 notifyResult = (gabi::call<void>(0x021915ACu, gabi::load<u32>(0x100B5F44u), value), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget024C407C>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C407C, call915ACWithArg_024C407C);
