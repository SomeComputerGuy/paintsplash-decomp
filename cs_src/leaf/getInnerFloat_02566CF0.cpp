#include "paintsplash.h"
#include "g_globals.h"

struct Inner02566CF0 {
    u8 _pad0x3C[0x3C];
    be<f32> mValue0x3C;
};

struct Flagged02566CF0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
    u8 _pad0x18[0x964];
    gptr<Inner02566CF0> mInner0x97C;
};

PAINTSPLASH_OFFSET(Flagged02566CF0, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Flagged02566CF0, mInner0x97C, 0x97C);
PAINTSPLASH_OFFSET(Inner02566CF0, mValue0x3C, 0x3C);

static f32 getInnerFloat_02566CF0(Flagged02566CF0* self)
{
    PAINTSPLASH_FUNC(0x02566CF0, f32, self);
    Flagged02566CF0* flagged = gabi::call<Flagged02566CF0*>(0x0211CF98, g_100B5F3C.get());
    Flagged02566CF0* result;
    flagged->mFlag0x14 = 1u, result = gabi::call<Flagged02566CF0*>(0x0226DBCC, self);
    return result->mInner0x97C->mValue0x3C;
}

VERIFY(0x02566CF0, getInnerFloat_02566CF0);
