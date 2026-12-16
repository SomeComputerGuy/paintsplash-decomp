#include "paintsplash.h"

struct NotifyTarget0253DC00 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget0253DC00, mField0x14, 0x14);

static u32 callB5A28WithArg_0253DC00(u32 value)
{
    PAINTSPLASH_FUNC(0x0253DC00, u32, value);
    u32 notifyResult = (gabi::call<void>(0x022B5A28u, gabi::load<u32>(0x100B5EECu), value), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget0253DC00>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x0253DC00, callB5A28WithArg_0253DC00);
