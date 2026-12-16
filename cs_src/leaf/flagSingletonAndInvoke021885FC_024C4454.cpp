#include "paintsplash.h"

struct FlaggedObject024C4454 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C4454, mField0x14, 0x14);

static void flagSingletonAndInvoke021885FC_024C4454()
{
    PAINTSPLASH_FUNC(0x024C4454, void);
    FlaggedObject024C4454* flagged;
    flagged = gabi::call<FlaggedObject024C4454*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u,
    gabi::call<void>(0x021885FC, gabi::load<u32>(0x100B5F44u));
}

VERIFY(0x024C4454, flagSingletonAndInvoke021885FC_024C4454);
