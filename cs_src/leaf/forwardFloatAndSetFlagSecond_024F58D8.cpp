#include "paintsplash.h"

struct FlaggedObject_024F58D8 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_024F58D8, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_024F58D8()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_024F58D8>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static f32 forwardFloatAndSetFlagSecond_024F58D8(f32 value)
{
    PAINTSPLASH_FUNC(0x024F58D8, f32, value);
    f32 result = gabi::call<f32>(0x02413CFC, value);
    return (setFlagOnGlobal_024F58D8(), result);
}

VERIFY(0x024F58D8, forwardFloatAndSetFlagSecond_024F58D8);
