#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget024C4D5C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C4D5C, mField0x14, 0x14);

static u32 flagThenCall91DACWithFour_024C4D5C()
{
    PAINTSPLASH_FUNC(0x024C4D5C, u32);
    u32 notifyResult = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    return (gabi::at<NotifyTarget024C4D5C>(notifyResult)->mField0x14 = 1u, gabi::call<u32>(0x02191DACu, g_100B5F44.get(), 4u));
}

VERIFY(0x024C4D5C, flagThenCall91DACWithFour_024C4D5C);
