#include "paintsplash.h"
#include "g_globals.h"

struct Inner02566860 {
    u8 _pad0x100[0x100];
    be<u16> mValue0x100;
};

struct Flagged02566860 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
    u8 _pad0x18[0x964];
    gptr<Inner02566860> mInner0x97C;
};

PAINTSPLASH_OFFSET(Flagged02566860, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Flagged02566860, mInner0x97C, 0x97C);
PAINTSPLASH_OFFSET(Inner02566860, mValue0x100, 0x100);

static u32 getInnerWord_02566860(Flagged02566860* self)
{
    PAINTSPLASH_FUNC(0x02566860, u32, self);
    Flagged02566860* flagged = gabi::call<Flagged02566860*>(0x0211CF98, g_100B5F3C.get());
    Flagged02566860* result;
    flagged->mFlag0x14 = 1u, result = gabi::call<Flagged02566860*>(0x0226DBCC, self);
    return result->mInner0x97C->mValue0x100;
}

VERIFY(0x02566860, getInnerWord_02566860);
