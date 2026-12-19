#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject_02483438 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_02483438, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_02483438()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_02483438>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 forwardDerivedTo22B58_02483438(u32 self)
{
    PAINTSPLASH_FUNC(0x02483438, u32, self);
    setFlagOnGlobal_02483438();
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x02222B58, g_100B5F58.get(), derived);
}

VERIFY(0x02483438, forwardDerivedTo22B58_02483438);
