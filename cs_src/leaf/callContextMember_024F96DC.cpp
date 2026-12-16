#include "paintsplash.h"

struct FlaggedObject_024F96DC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_024F96DC, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_024F96DC()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_024F96DC>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 callContextMember_024F96DC(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x024F96DC, u32, self, index);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 context = gabi::call<u32>(0x021B5718, second);
    gabi::call<void>(0x0213BD60, context, 0xFFFFFFFFu, index);
    return setFlagOnGlobal_024F96DC();
}

VERIFY(0x024F96DC, callContextMember_024F96DC);
