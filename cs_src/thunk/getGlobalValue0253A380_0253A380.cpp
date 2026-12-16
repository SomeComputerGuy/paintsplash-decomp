#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;
static constexpr u32 kSlot100B5F24 = 0x100B5F24u;

struct FlaggedObject0253A380 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0253A380, mFlag0x14, 0x14);

static u32 getGlobalValue0253A380(u32 self)
{
    PAINTSPLASH_FUNC(0x0253A380, u32, self);
    u32 result;
    FlaggedObject0253A380* flagged = (result = gabi::call<u32>(0x022A509C, gabi::load<u32>(kSlot100B5F24), self), gabi::call<FlaggedObject0253A380*>(0x0211CF98, gabi::load<u32>(kSingletonSlot)));
    flagged->mFlag0x14 = 1u;
    return result;
}
VERIFY(0x0253A380, getGlobalValue0253A380);
