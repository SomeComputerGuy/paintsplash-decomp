#include "paintsplash.h"

struct FlaggedObject02572F50 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02572F50, mField0x14, 0x14);

static FlaggedObject02572F50* resolveAndUpdate_02572F50(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02572F50, FlaggedObject02572F50*, self, argument);
    u32 resolved = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x022FE9A4, gabi::load<u32>(0x100B5F20u), resolved, argument);
    FlaggedObject02572F50* flagged = gabi::call<FlaggedObject02572F50*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    flagged->mField0x14 = 1u;
    return flagged;
}

VERIFY(0x02572F50, resolveAndUpdate_02572F50);
