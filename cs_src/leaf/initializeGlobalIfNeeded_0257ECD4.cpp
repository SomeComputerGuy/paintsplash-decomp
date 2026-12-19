#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0257ECD4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged0257ECD4, mFlag0x14, 0x14);

static Flagged0257ECD4* initializeGlobalIfNeeded_0257ECD4()
{
    PAINTSPLASH_FUNC(0x0257ECD4, Flagged0257ECD4*);
    u32 existing = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    if (existing != 0u) {
        gabi::call<void>(0x02327B90, existing, 0u);
    }
    Flagged0257ECD4* flagged = gabi::call<Flagged0257ECD4*>(0x0211CF98, g_100B5F3C.get());
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x0257ECD4, initializeGlobalIfNeeded_0257ECD4);
