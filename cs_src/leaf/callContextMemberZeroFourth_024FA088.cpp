#include "paintsplash.h"

struct FlaggedObject_024FA088 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_024FA088, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_024FA088()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_024FA088>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 callContextMemberZeroFourth_024FA088(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x024FA088, u32, self, index);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 context = gabi::call<u32>(0x021B5718, second);
    gabi::call<void>(0x02145070, context, index, 0u);
    return setFlagOnGlobal_024FA088();
}

VERIFY(0x024FA088, callContextMemberZeroFourth_024FA088);
