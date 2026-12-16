#include "paintsplash.h"

struct FlaggedObject024C4C68 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C4C68, mField0x14, 0x14);

static void invoke02192120AndFlagSingleton_024C4C68()
{
    PAINTSPLASH_FUNC(0x024C4C68, void);
    FlaggedObject024C4C68* flagged;
    gabi::call<void>(0x02192120, gabi::load<u32>(0x100B5F44u)),
    flagged = gabi::call<FlaggedObject024C4C68*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C4C68, invoke02192120AndFlagSingleton_024C4C68);
