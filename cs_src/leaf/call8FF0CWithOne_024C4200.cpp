#include "paintsplash.h"

struct NotifyTarget024C4200 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C4200, mField0x14, 0x14);

static u32 call8FF0CWithOne_024C4200()
{
    PAINTSPLASH_FUNC(0x024C4200, u32);
    u32 notifyResult = (gabi::call<void>(0x0218FF0Cu, gabi::load<u32>(0x100B5F44u), 1u), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget024C4200>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C4200, call8FF0CWithOne_024C4200);
