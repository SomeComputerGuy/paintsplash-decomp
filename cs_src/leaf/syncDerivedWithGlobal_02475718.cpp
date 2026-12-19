#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject_02475718 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_02475718, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_02475718()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_02475718>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 syncDerivedWithGlobal_02475718(u32 self)
{
    PAINTSPLASH_FUNC(0x02475718, u32, self);
    u32 value = gabi::call<u32>(0x02203570, gabi::call<u32>(0x0211E564, self));
    setFlagOnGlobal_02475718();
    return gabi::call<u32>(0x022124E8, g_100B5F54.get(), value);
}

VERIFY(0x02475718, syncDerivedWithGlobal_02475718);
