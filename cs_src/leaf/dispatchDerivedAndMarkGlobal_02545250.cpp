#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark02545250 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02545250, mValue0x14, 0x14);

static u32 dispatchDerivedAndMarkGlobal_02545250(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02545250, u32, self, arg4);
    u32 derived = gabi::call<u32>(0x0211E564, self);
    gabi::call<u32>(0x023E0EE4, (u32)g_100B5EE8.get(), derived, arg4);
    GlobalMark02545250* mark = gabi::call<GlobalMark02545250*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x02545250, dispatchDerivedAndMarkGlobal_02545250);
