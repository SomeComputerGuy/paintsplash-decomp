#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject_02475850 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_02475850, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_02475850()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_02475850>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 syncDerivedWithGlobalThird_02475850(u32 self)
{
    PAINTSPLASH_FUNC(0x02475850, u32, self);
    u32 value = gabi::call<u32>(0x02203570, gabi::call<u32>(0x0211E564, self));
    setFlagOnGlobal_02475850();
    return gabi::call<u32>(0x022124F8, g_100B5F54.get(), value);
}

VERIFY(0x02475850, syncDerivedWithGlobalThird_02475850);
