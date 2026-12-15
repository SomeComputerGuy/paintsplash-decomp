#include "paintsplash.h"

struct Inner024F9730 {
    u8 _pad0x1130[0x1130];
    be<u32> mWord0x1130;
};

PAINTSPLASH_OFFSET(Inner024F9730, mWord0x1130, 0x1130);
struct FlaggedObject024F9730 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024F9730, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024F9730);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static u32 readInnerField0x1130_024F9730(Self024F9730* self)
{
    PAINTSPLASH_FUNC(0x024F9730, u32, self);
    u32 settings;
    FlaggedObject024F9730* flagged;
    Inner024F9730* inner;
    settings = gabi::call<u32>(0x021348B0u, gabi::call<u32>(0x02414A40u, self)),
    flagged = gabi::call<FlaggedObject024F9730*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u,
    inner = gabi::call<Inner024F9730*>(0x021B5718u, settings);
    return inner->mWord0x1130;
}

VERIFY(0x024F9730, readInnerField0x1130_024F9730);
