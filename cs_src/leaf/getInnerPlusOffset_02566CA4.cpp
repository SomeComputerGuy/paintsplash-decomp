#include "paintsplash.h"
#include "g_globals.h"

struct Inner02566CA4 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

struct Flagged02566CA4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
    u8 _pad0x18[0x964];
    gptr<Inner02566CA4> mInner0x97C;
};

PAINTSPLASH_OFFSET(Flagged02566CA4, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Flagged02566CA4, mInner0x97C, 0x97C);
PAINTSPLASH_OFFSET(Inner02566CA4, mField0x30, 0x30);

static Inner02566CA4* getInnerPlusOffset_02566CA4(Flagged02566CA4* self)
{
    PAINTSPLASH_FUNC(0x02566CA4, Inner02566CA4*, self);
    Flagged02566CA4* flagged = gabi::call<Flagged02566CA4*>(0x0211CF98, g_100B5F3C.get());
    Flagged02566CA4* result;
    flagged->mFlag0x14 = 1u, result = gabi::call<Flagged02566CA4*>(0x0226DBCC, self);
    return gabi::at<Inner02566CA4>(gabi::ea(result->mInner0x97C.get())+0x30u);
}

VERIFY(0x02566CA4, getInnerPlusOffset_02566CA4);
