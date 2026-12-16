#include "paintsplash.h"

struct GlobalMark02544F30 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02544F30, mValue0x14, 0x14);

static u32 markGlobalAndDispatchDerived_02544F30(u32 self)
{
    PAINTSPLASH_FUNC(0x02544F30, u32, self);
    GlobalMark02544F30* mark = gabi::call<GlobalMark02544F30*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x023E0D90, (u32)gabi::load<u32>(0x100B5EE8u), derived);
}

VERIFY(0x02544F30, markGlobalAndDispatchDerived_02544F30);
