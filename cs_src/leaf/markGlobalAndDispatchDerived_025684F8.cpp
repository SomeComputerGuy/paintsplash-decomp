#include "paintsplash.h"

struct GlobalMark025684F8 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark025684F8, mValue0x14, 0x14);

static u32 markGlobalAndDispatchDerived_025684F8(u32 self)
{
    PAINTSPLASH_FUNC(0x025684F8, u32, self);
    GlobalMark025684F8* mark = gabi::call<GlobalMark025684F8*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x022ECE6C, (u32)gabi::load<u32>(0x100B5F00u), derived);
}

VERIFY(0x025684F8, markGlobalAndDispatchDerived_025684F8);
