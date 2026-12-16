#include "paintsplash.h"

struct FlaggedObject024C3E24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C3E24, mField0x14, 0x14);

static void invoke0218FCBCAndFlagSingleton_024C3E24()
{
    PAINTSPLASH_FUNC(0x024C3E24, void);
    FlaggedObject024C3E24* flagged;
    gabi::call<void>(0x0218FCBC, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C3E24*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C3E24, invoke0218FCBCAndFlagSingleton_024C3E24);
