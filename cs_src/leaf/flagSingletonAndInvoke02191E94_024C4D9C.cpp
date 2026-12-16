#include "paintsplash.h"

struct FlaggedObject024C4D9C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C4D9C, mField0x14, 0x14);

static void flagSingletonAndInvoke02191E94_024C4D9C()
{
    PAINTSPLASH_FUNC(0x024C4D9C, void);
    FlaggedObject024C4D9C* flagged;
    flagged = gabi::call<FlaggedObject024C4D9C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u,
    gabi::call<void>(0x02191E94, gabi::load<u32>(0x100B5F44u));
}

VERIFY(0x024C4D9C, flagSingletonAndInvoke02191E94_024C4D9C);
