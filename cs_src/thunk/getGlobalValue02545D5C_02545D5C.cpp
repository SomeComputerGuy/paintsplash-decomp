#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;
static constexpr u32 kSlot100B5EE8 = 0x100B5EE8u;

struct FlaggedObject02545D5C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02545D5C, mFlag0x14, 0x14);

static FlaggedObject02545D5C* getGlobalValue02545D5C(u32 self)
{
    PAINTSPLASH_FUNC(0x02545D5C, FlaggedObject02545D5C*, self);
    u32 first = gabi::call<u32>(0x0211E564, self);
    u32 result;
    FlaggedObject02545D5C* flagged = (result = gabi::call<u32>(0x023E17F0, gabi::load<u32>(kSlot100B5EE8), first), gabi::call<FlaggedObject02545D5C*>(0x0211CF98, gabi::load<u32>(kSingletonSlot)));
    flagged->mFlag0x14 = result ^ 1u;
    return flagged;
}
VERIFY(0x02545D5C, getGlobalValue02545D5C);
