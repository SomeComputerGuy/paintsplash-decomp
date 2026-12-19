#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark02545D08 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02545D08, mValue0x14, 0x14);

static u32 dispatchDerivedAndMarkGlobal_02545D08(u32 self)
{
    PAINTSPLASH_FUNC(0x02545D08, u32, self);
    u32 derived = gabi::call<u32>(0x0211E564, self);
    u32 result = gabi::call<u32>(0x023E17FC, (u32)g_100B5EE8.get(), derived);
    GlobalMark02545D08* mark = gabi::call<GlobalMark02545D08*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return result;
}

VERIFY(0x02545D08, dispatchDerivedAndMarkGlobal_02545D08);
