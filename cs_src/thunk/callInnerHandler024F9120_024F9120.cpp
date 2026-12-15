#include "paintsplash.h"

struct FlaggedObject024F9120 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024F9120, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024F9120);
PAINTSPLASH_OPAQUE(Inner024F9120);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static u32 callInnerHandler024F9120(Self024F9120* self)
{
    PAINTSPLASH_FUNC(0x024F9120, u32, self);
    Inner024F9120* inner;
    FlaggedObject024F9120* flagged;
    inner = gabi::call<Inner024F9120*>(0x021B5718u, gabi::call<u32>(0x021348B0u, gabi::call<u32>(0x02414A40u, self))),
    flagged = gabi::call<FlaggedObject024F9120*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return gabi::call<u32>(0x0214532Cu, inner);
}

VERIFY(0x024F9120, callInnerHandler024F9120);
