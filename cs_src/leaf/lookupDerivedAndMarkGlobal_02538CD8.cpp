#include "paintsplash.h"

struct GlobalMark02538CD8 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02538CD8, mValue0x14, 0x14);

static u32 lookupDerivedAndMarkGlobal_02538CD8(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02538CD8, u32, self, arg4);
    u32 derived = gabi::call<u32>(0x0211E564, self);
    u32 result = gabi::call<u32>(0x022AAF78, derived);
    if (result != 0u) {
        gabi::call<u32>(0x022AEC6C, result, arg4);
    }
    GlobalMark02538CD8* mark = gabi::call<GlobalMark02538CD8*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x02538CD8, lookupDerivedAndMarkGlobal_02538CD8);
