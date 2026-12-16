#include "paintsplash.h"

struct FlaggedObject024C3B8C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C3B8C, mField0x14, 0x14);

static void invoke021886C8AndFlagSingleton_024C3B8C()
{
    PAINTSPLASH_FUNC(0x024C3B8C, void);
    FlaggedObject024C3B8C* flagged;
    gabi::call<void>(0x021886C8, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C3B8C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C3B8C, invoke021886C8AndFlagSingleton_024C3B8C);
