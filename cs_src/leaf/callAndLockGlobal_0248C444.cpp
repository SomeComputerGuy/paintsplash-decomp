#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject0248C444 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject0248C444, mField0x14, 0x14);

static void callAndLockGlobal_0248C444()
{
    PAINTSPLASH_FUNC(0x0248C444, void);
    gabi::call<void>(0x02170A88);
    u32 holder = g_100B5F3C.get();
    u32 locked = gabi::call<u32>(0x0211CF98, holder);
    gabi::at<LockedObject0248C444>(locked)->mField0x14 = 1u;
}

VERIFY(0x0248C444, callAndLockGlobal_0248C444);
