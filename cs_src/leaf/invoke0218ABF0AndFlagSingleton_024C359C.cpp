#include "paintsplash.h"

struct FlaggedObject024C359C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C359C, mField0x14, 0x14);

static void invoke0218ABF0AndFlagSingleton_024C359C()
{
    PAINTSPLASH_FUNC(0x024C359C, void);
    FlaggedObject024C359C* flagged;
    gabi::call<void>(0x0218ABF0, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C359C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C359C, invoke0218ABF0AndFlagSingleton_024C359C);
