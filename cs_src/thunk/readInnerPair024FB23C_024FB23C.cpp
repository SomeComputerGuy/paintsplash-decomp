#include "paintsplash.h"

struct Inner024FB23C {
    u8 _pad0x1170[0x1170];
    be<u32> mWord0x1170;
    be<u32> mWord0x1174;
};

PAINTSPLASH_OFFSET(Inner024FB23C, mWord0x1170, 0x1170);
PAINTSPLASH_OFFSET(Inner024FB23C, mWord0x1174, 0x1174);
struct FlaggedObject024FB23C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024FB23C, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024FB23C);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static Pair32 readInnerPair024FB23C(Self024FB23C* self)
{
    PAINTSPLASH_FUNC(0x024FB23C, Pair32, self);
    Inner024FB23C* inner;
    FlaggedObject024FB23C* flagged;
    inner = gabi::call<Inner024FB23C*>(0x021B69F4u, gabi::call<u32>(0x021348B0u, gabi::call<u32>(0x02414A40u, self))),
    flagged = gabi::call<FlaggedObject024FB23C*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return Pair32{inner->mWord0x1170, inner->mWord0x1174};
}

VERIFY(0x024FB23C, readInnerPair024FB23C);
