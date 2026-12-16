#include "paintsplash.h"

struct FlaggedObject024C4C2C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C4C2C, mField0x14, 0x14);

static void invoke02192064AndFlagSingleton_024C4C2C()
{
    PAINTSPLASH_FUNC(0x024C4C2C, void);
    FlaggedObject024C4C2C* flagged;
    gabi::call<void>(0x02192064, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C4C2C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C4C2C, invoke02192064AndFlagSingleton_024C4C2C);
