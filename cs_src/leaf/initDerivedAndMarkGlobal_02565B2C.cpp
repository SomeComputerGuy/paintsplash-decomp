#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark02565B2C {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02565B2C, mValue0x14, 0x14);

static u32 initDerivedAndMarkGlobal_02565B2C(u32 self)
{
    PAINTSPLASH_FUNC(0x02565B2C, u32, self);
    u32 derived = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<u32>(0x022EB01C, derived, 4u, 0u);
    gabi::call<u32>(0x022EB8B0, derived);
    GlobalMark02565B2C* mark = gabi::call<GlobalMark02565B2C*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x02565B2C, initDerivedAndMarkGlobal_02565B2C);
