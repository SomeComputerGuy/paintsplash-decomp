#include "paintsplash.h"

struct FlaggedObject024C3740 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C3740, mField0x14, 0x14);

static void invoke0218B138AndFlagSingleton_024C3740()
{
    PAINTSPLASH_FUNC(0x024C3740, void);
    FlaggedObject024C3740* flagged;
    gabi::call<void>(0x0218B138, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C3740*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C3740, invoke0218B138AndFlagSingleton_024C3740);
