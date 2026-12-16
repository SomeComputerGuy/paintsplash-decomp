#include "paintsplash.h"

struct NotifyTarget024C4BEC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C4BEC, mField0x14, 0x14);

static u32 call91F68WithFour_024C4BEC()
{
    PAINTSPLASH_FUNC(0x024C4BEC, u32);
    u32 notifyResult = (gabi::call<void>(0x02191F68u, gabi::load<u32>(0x100B5F44u), 4u), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget024C4BEC>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C4BEC, call91F68WithFour_024C4BEC);
