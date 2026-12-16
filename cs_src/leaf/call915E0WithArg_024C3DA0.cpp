#include "paintsplash.h"

struct NotifyTarget024C3DA0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C3DA0, mField0x14, 0x14);

static u32 call915E0WithArg_024C3DA0(u32 value)
{
    PAINTSPLASH_FUNC(0x024C3DA0, u32, value);
    u32 notifyResult = (gabi::call<void>(0x021915E0u, gabi::load<u32>(0x100B5F44u), value), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget024C3DA0>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C3DA0, call915E0WithArg_024C3DA0);
