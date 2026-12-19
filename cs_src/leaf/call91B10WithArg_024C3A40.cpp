#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget024C3A40 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C3A40, mField0x14, 0x14);

static u32 call91B10WithArg_024C3A40(u32 value)
{
    PAINTSPLASH_FUNC(0x024C3A40, u32, value);
    u32 notifyResult = (gabi::call<void>(0x02191B10u, g_100B5F44.get(), value), gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    return (gabi::at<NotifyTarget024C3A40>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C3A40, call91B10WithArg_024C3A40);
