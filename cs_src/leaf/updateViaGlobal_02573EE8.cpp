#include "paintsplash.h"

struct FlaggedObject02573EE8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02573EE8, mField0x14, 0x14);

static u32 updateViaGlobal_02573EE8(u8* self)
{
    PAINTSPLASH_FUNC(0x02573EE8, u32, self);
    FlaggedObject02573EE8* flagged = gabi::call<FlaggedObject02573EE8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    flagged->mField0x14 = 1u;
    u32 resolved = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x022FE420, gabi::load<u32>(0x100B5F20u), resolved);
}

VERIFY(0x02573EE8, updateViaGlobal_02573EE8);
