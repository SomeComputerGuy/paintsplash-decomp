#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark025684F8 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark025684F8, mValue0x14, 0x14);

static u32 markGlobalAndDispatchDerived_025684F8(u32 self)
{
    PAINTSPLASH_FUNC(0x025684F8, u32, self);
    GlobalMark025684F8* mark = gabi::call<GlobalMark025684F8*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x022ECE6C, (u32)g_100B5F00.get(), derived);
}

VERIFY(0x025684F8, markGlobalAndDispatchDerived_025684F8);
