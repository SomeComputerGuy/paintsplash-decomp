#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget024C355C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C355C, mField0x14, 0x14);

struct HolderObject024C355C {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(HolderObject024C355C, mField0x24, 0x24);

static u32 call81C54OnField24_024C355C()
{
    PAINTSPLASH_FUNC(0x024C355C, u32);
    u32 notifyResult = (gabi::call<void>(0x02181C54u, gabi::at<HolderObject024C355C>(g_100B5F44.get())->mField0x24.get()), gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    return (gabi::at<NotifyTarget024C355C>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C355C, call81C54OnField24_024C355C);
