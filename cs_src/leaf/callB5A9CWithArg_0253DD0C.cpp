#include "paintsplash.h"

struct NotifyTarget0253DD0C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget0253DD0C, mField0x14, 0x14);

static u32 callB5A9CWithArg_0253DD0C(u32 value)
{
    PAINTSPLASH_FUNC(0x0253DD0C, u32, value);
    u32 notifyResult = (gabi::call<void>(0x022B5A9Cu, gabi::load<u32>(0x100B5EECu), value), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget0253DD0C>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x0253DD0C, callB5A9CWithArg_0253DD0C);
