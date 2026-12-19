#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024C4CE0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C4CE0, mField0x14, 0x14);

static void flagSingletonAndInvoke02191DAC_024C4CE0()
{
    PAINTSPLASH_FUNC(0x024C4CE0, void);
    FlaggedObject024C4CE0* flagged;
    flagged = gabi::call<FlaggedObject024C4CE0*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u,
    gabi::call<void>(0x02191DAC, g_100B5F44.get(), 1u);
}

VERIFY(0x024C4CE0, flagSingletonAndInvoke02191DAC_024C4CE0);
