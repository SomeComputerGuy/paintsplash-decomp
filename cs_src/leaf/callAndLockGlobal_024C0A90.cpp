#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C0A90 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C0A90, mField0x14, 0x14);

static void callAndLockGlobal_024C0A90()
{
    PAINTSPLASH_FUNC(0x024C0A90, void);
    u32 linked = gabi::load<u32>(g_100B5F2C.get() + 0x37Cu);
    gabi::call<void>(0x025A9F20, linked);
    u32 holder = g_100B5F3C.get();
    u32 locked = gabi::call<u32>(0x0211CF98, holder);
    gabi::at<LockedObject024C0A90>(locked)->mField0x14 = 1u;
}

VERIFY(0x024C0A90, callAndLockGlobal_024C0A90);
