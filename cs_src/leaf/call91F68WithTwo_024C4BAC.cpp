#include "paintsplash.h"

struct NotifyTarget024C4BAC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C4BAC, mField0x14, 0x14);

static u32 call91F68WithTwo_024C4BAC()
{
    PAINTSPLASH_FUNC(0x024C4BAC, u32);
    u32 notifyResult = (gabi::call<void>(0x02191F68u, gabi::load<u32>(0x100B5F44u), 2u), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget024C4BAC>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C4BAC, call91F68WithTwo_024C4BAC);
