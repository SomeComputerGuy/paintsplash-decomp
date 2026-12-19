#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02582D0C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02582D0C, mFlag0x14, 0x14);

static u32 call02612F88IfContextNonZero_02582D0C(u32 argument)
{
    PAINTSPLASH_FUNC(0x02582D0C, u32, argument);
    u32 context = gabi::call<u32>(0x02611510);
    if (context != 0)
        gabi::call<void>(0x02612F88, context, argument);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject02582D0C>(holder)->mFlag0x14 = 1u;
    return holder;
}

VERIFY(0x02582D0C, call02612F88IfContextNonZero_02582D0C);
