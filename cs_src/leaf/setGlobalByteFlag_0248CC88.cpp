#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget0248CC88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget0248CC88, mField0x14, 0x14);

static u32 setGlobalByteFlag_0248CC88()
{
    PAINTSPLASH_FUNC(0x0248CC88, u32);
    u32 notifyResult = (gabi::store<u8>(0x100B3BACu, 1u), gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    return (gabi::at<NotifyTarget0248CC88>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x0248CC88, setGlobalByteFlag_0248CC88);
