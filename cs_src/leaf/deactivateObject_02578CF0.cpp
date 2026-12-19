#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02578CF0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02578CF0, mFlag0x14, 0x14);

static u32 deactivateObject_02578CF0(Flagged02578CF0* self)
{
    PAINTSPLASH_FUNC(0x02578CF0, u32, self);
    Flagged02578CF0* flagged = gabi::call<Flagged02578CF0*>(0x0211CF98, g_100B5F3C.get());
    flagged->mFlag0x14 = 1u;
    Flagged02578CF0* result = gabi::call<Flagged02578CF0*>(0x0226DBCC, self);
    return gabi::call<u32>(0x02317D04, result, 0u);
}

VERIFY(0x02578CF0, deactivateObject_02578CF0);
