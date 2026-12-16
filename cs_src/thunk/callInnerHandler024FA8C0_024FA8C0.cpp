#include "paintsplash.h"

struct FlaggedObject024FA8C0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024FA8C0, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024FA8C0);
PAINTSPLASH_OPAQUE(Inner024FA8C0);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static u32 callInnerHandler024FA8C0(Self024FA8C0* self)
{
    PAINTSPLASH_FUNC(0x024FA8C0, u32, self);
    Inner024FA8C0* inner;
    FlaggedObject024FA8C0* flagged;
    inner = gabi::call<Inner024FA8C0*>(0x021B5718u, gabi::call<u32>(0x021348B0u, gabi::call<u32>(0x02414A40u, self))),
    flagged = gabi::call<FlaggedObject024FA8C0*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return gabi::call<u32>(0x02138F88u, inner);
}

VERIFY(0x024FA8C0, callInnerHandler024FA8C0);
