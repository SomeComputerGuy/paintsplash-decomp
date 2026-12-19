#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02593100 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

struct Manager02593100 {
    u8 _pad0x28[0x28];
    be<u32> mTarget0x28;
};

PAINTSPLASH_OFFSET(Flagged02593100, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Manager02593100, mTarget0x28, 0x28);

static u32 updateManagerObject_02593100()
{
    PAINTSPLASH_FUNC(0x02593100, u32);
    Manager02593100* manager = gabi::call<Manager02593100*>(0x0265E8E0);
    Flagged02593100* flagged = gabi::call<Flagged02593100*>(0x0211CF98, g_100B5F3C.get());
    flagged->mFlag0x14 = 1u;
    u32 updated = gabi::call<u32>(0x02666CE0, (u32)manager->mTarget0x28);
    return gabi::call<u32>(0x02674F98, updated);
}

VERIFY(0x02593100, updateManagerObject_02593100);
