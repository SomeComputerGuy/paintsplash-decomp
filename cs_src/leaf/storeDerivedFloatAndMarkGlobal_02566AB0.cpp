#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark02566AB0 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02566AB0, mValue0x14, 0x14);

static u32 storeDerivedFloatAndMarkGlobal_02566AB0(u32 self, f32 value)
{
    PAINTSPLASH_FUNC(0x02566AB0, u32, self, value);
    u32 derived = gabi::call<u32>(0x0226DBCC, self);
    gabi::store<f32>(derived + 0xB48u, value);
    GlobalMark02566AB0* mark = gabi::call<GlobalMark02566AB0*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x02566AB0, storeDerivedFloatAndMarkGlobal_02566AB0);
