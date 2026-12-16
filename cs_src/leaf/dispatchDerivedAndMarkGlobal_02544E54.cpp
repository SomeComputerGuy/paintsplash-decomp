#include "paintsplash.h"

struct GlobalMark02544E54 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02544E54, mValue0x14, 0x14);

static u32 dispatchDerivedAndMarkGlobal_02544E54(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02544E54, u32, self, arg4);
    u32 derived = gabi::call<u32>(0x0211E564, self);
    gabi::call<u32>(0x023E0BEC, (u32)gabi::load<u32>(0x100B5EE8u), derived, arg4);
    GlobalMark02544E54* mark = gabi::call<GlobalMark02544E54*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x02544E54, dispatchDerivedAndMarkGlobal_02544E54);
