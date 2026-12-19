#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024C3B50 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C3B50, mField0x14, 0x14);

static void invoke02188694AndFlagSingleton_024C3B50()
{
    PAINTSPLASH_FUNC(0x024C3B50, void);
    FlaggedObject024C3B50* flagged;
    gabi::call<void>(0x02188694, g_100B5F44.get()),
    flagged = gabi::call<FlaggedObject024C3B50*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C3B50, invoke02188694AndFlagSingleton_024C3B50);
