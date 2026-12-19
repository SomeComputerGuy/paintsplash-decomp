#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0256BA38 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged0256BA38, mFlag0x14, 0x14);

static u32 activateConfiguredObject_0256BA38(Flagged0256BA38* self)
{
    PAINTSPLASH_FUNC(0x0256BA38, u32, self);
    Flagged0256BA38* flagged = gabi::call<Flagged0256BA38*>(0x0211CF98, g_100B5F3C.get());
    Flagged0256BA38* result;
    flagged->mFlag0x14 = 1u, result = gabi::call<Flagged0256BA38*>(0x0226DBCC, self);
    return gabi::call<u32>(0x022E8F94, result, 1u);
}

VERIFY(0x0256BA38, activateConfiguredObject_0256BA38);
