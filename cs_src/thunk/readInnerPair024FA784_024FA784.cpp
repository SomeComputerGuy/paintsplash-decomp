#include "paintsplash.h"

struct Inner024FA784 {
    u8 _pad0x1170[0x1170];
    be<u32> mWord0x1170;
    be<u32> mWord0x1174;
};

PAINTSPLASH_OFFSET(Inner024FA784, mWord0x1170, 0x1170);
PAINTSPLASH_OFFSET(Inner024FA784, mWord0x1174, 0x1174);
struct FlaggedObject024FA784 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024FA784, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024FA784);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static Pair32 readInnerPair024FA784(Self024FA784* self)
{
    PAINTSPLASH_FUNC(0x024FA784, Pair32, self);
    Inner024FA784* inner;
    FlaggedObject024FA784* flagged;
    inner = gabi::call<Inner024FA784*>(0x021B5718u, gabi::call<u32>(0x021348B0u, gabi::call<u32>(0x02414A40u, self))),
    flagged = gabi::call<FlaggedObject024FA784*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return Pair32{inner->mWord0x1170, inner->mWord0x1174};
}

VERIFY(0x024FA784, readInnerPair024FA784);
