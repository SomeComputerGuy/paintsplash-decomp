#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02582CBC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02582CBC, mFlag0x14, 0x14);

static u32 call02612F08IfContextNonZero_02582CBC(u32 argument)
{
    PAINTSPLASH_FUNC(0x02582CBC, u32, argument);
    u32 context = gabi::call<u32>(0x02611510);
    if (context != 0)
        gabi::call<void>(0x02612F08, context, argument);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject02582CBC>(holder)->mFlag0x14 = 1u;
    return holder;
}

VERIFY(0x02582CBC, call02612F08IfContextNonZero_02582CBC);
