#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0256BA84 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged0256BA84, mFlag0x14, 0x14);

static u32 activateObject_0256BA84(Flagged0256BA84* self)
{
    PAINTSPLASH_FUNC(0x0256BA84, u32, self);
    Flagged0256BA84* flagged = gabi::call<Flagged0256BA84*>(0x0211CF98, g_100B5F3C.get());
    Flagged0256BA84* result;
    flagged->mFlag0x14 = 1u, result = gabi::call<Flagged0256BA84*>(0x0226DBCC, self);
    return gabi::call<u32>(0x022EC140, result, 1u);
}

VERIFY(0x0256BA84, activateObject_0256BA84);
