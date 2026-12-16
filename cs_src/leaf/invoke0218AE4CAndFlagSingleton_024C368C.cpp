#include "paintsplash.h"

struct FlaggedObject024C368C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C368C, mField0x14, 0x14);

static void invoke0218AE4CAndFlagSingleton_024C368C()
{
    PAINTSPLASH_FUNC(0x024C368C, void);
    FlaggedObject024C368C* flagged;
    gabi::call<void>(0x0218AE4C, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C368C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C368C, invoke0218AE4CAndFlagSingleton_024C368C);
