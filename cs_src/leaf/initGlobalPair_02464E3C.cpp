#include "paintsplash.h"

struct FlaggedObject_02464E3C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_02464E3C, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_02464E3C()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_02464E3C>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 initGlobalPair_02464E3C(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x02464E3C, u32, self, other);
    setFlagOnGlobal_02464E3C();
    return gabi::call<u32>(0x0222E54C, self, other);
}

VERIFY(0x02464E3C, initGlobalPair_02464E3C);
