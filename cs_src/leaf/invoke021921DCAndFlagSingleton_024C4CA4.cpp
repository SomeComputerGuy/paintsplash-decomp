#include "paintsplash.h"

struct FlaggedObject024C4CA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C4CA4, mField0x14, 0x14);

static void invoke021921DCAndFlagSingleton_024C4CA4()
{
    PAINTSPLASH_FUNC(0x024C4CA4, void);
    FlaggedObject024C4CA4* flagged;
    gabi::call<void>(0x021921DC, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C4CA4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C4CA4, invoke021921DCAndFlagSingleton_024C4CA4);
