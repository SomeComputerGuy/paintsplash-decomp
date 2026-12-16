#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct SecondObject025398D0 {
    u8 _pad0xC[0xC];
    be<u32> mInner0xC;
};
struct FuncObject025398D0 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};
struct FlaggedObject025398D0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject025398D0, mFlag0x14, 0x14);

PAINTSPLASH_OFFSET(SecondObject025398D0, mInner0xC, 0xc);
PAINTSPLASH_OFFSET(FuncObject025398D0, mFunc0x1C, 0x1c);
static FlaggedObject025398D0* callInnerFunc025398D0(u32 self)
{
    PAINTSPLASH_FUNC(0x025398D0, FlaggedObject025398D0*, self);
    u32 second = gabi::call<u32>(0x022AB2EC, gabi::call<u32>(0x0211E564, self));
    if (second != 0u) {
        u32 inner = gabi::at<SecondObject025398D0>(second)->mInner0xC;
        u32 func = gabi::at<FuncObject025398D0>(inner)->mFunc0x1C;
        gabi::call_ptr<void>(func, second);
    }
    FlaggedObject025398D0* flagged = gabi::call<FlaggedObject025398D0*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    flagged->mFlag0x14 = 1u;
    return flagged;
}
VERIFY(0x025398D0, callInnerFunc025398D0);
