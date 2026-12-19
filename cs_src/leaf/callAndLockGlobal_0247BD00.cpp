#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject0247BD00 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject0247BD00, mField0x14, 0x14);

static void callAndLockGlobal_0247BD00()
{
    PAINTSPLASH_FUNC(0x0247BD00, void);
    gabi::call<void>(0x025A4700);
    u32 holder = g_100B5F3C.get();
    u32 locked = gabi::call<u32>(0x0211CF98, holder);
    gabi::at<LockedObject0247BD00>(locked)->mField0x14 = 1u;
}

VERIFY(0x0247BD00, callAndLockGlobal_0247BD00);
