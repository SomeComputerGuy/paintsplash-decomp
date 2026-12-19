#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02566324 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
    u8 _pad0x18[0xBFC];
    be<u8> mField0xC14;
};

PAINTSPLASH_OFFSET(Flagged02566324, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Flagged02566324, mField0xC14, 0xC14);

static Flagged02566324* setGlobalFlagAndClearByte_02566324(Flagged02566324* self)
{
    PAINTSPLASH_FUNC(0x02566324, Flagged02566324*, self);
    Flagged02566324* flagged = gabi::call<Flagged02566324*>(0x0211CF98, g_100B5F3C.get());
    flagged->mFlag0x14 = 1u;
    Flagged02566324* result = gabi::call<Flagged02566324*>(0x0226DBCC, self);
    result->mField0xC14 = 0;
    return result;
}

VERIFY(0x02566324, setGlobalFlagAndClearByte_02566324);
