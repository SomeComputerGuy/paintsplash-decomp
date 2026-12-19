#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark02566370 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02566370, mValue0x14, 0x14);

static u32 markGlobalAndStoreDerivedByte_02566370(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02566370, u32, self, arg4);
    GlobalMark02566370* mark = gabi::call<GlobalMark02566370*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    u32 derived = gabi::call<u32>(0x0226DBCC, self);
    gabi::store<u8>(derived + 0xC1Du, (u8)arg4);
    return derived;
}

VERIFY(0x02566370, markGlobalAndStoreDerivedByte_02566370);
