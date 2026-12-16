#include "paintsplash.h"

struct FlaggedObject024C36C8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C36C8, mField0x14, 0x14);

static void invoke0218AFB8AndFlagSingleton_024C36C8()
{
    PAINTSPLASH_FUNC(0x024C36C8, void);
    FlaggedObject024C36C8* flagged;
    gabi::call<void>(0x0218AFB8, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C36C8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C36C8, invoke0218AFB8AndFlagSingleton_024C36C8);
