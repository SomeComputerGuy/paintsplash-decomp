#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0258CC08 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0258CC08, mFlag0x14, 0x14);

static u32 call02608E54WithType10_0258CC08(u32 argument)
{
    PAINTSPLASH_FUNC(0x0258CC08, u32, argument);
    gabi::call<void>(0x02608E54, g_100B5F78.get() + 0x340u, 10u, g_10082E94.get(), argument);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject0258CC08>(holder)->mFlag0x14 = 1u;
    return holder;
}

VERIFY(0x0258CC08, call02608E54WithType10_0258CC08);
