#include "paintsplash.h"

struct FlaggedObject_024C3444 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_024C3444, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_024C3444()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_024C3444>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 refreshGlobal44Pair_024C3444()
{
    PAINTSPLASH_FUNC(0x024C3444, u32);
    gabi::call<void>(0x02181AD4, gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x28u));
    gabi::call<void>(0x02181AD4, gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x24u));
    return setFlagOnGlobal_024C3444();
}

VERIFY(0x024C3444, refreshGlobal44Pair_024C3444);
