#include "paintsplash.h"

struct GlobalMark0254516C {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0254516C, mValue0x14, 0x14);

static u32 markGlobalAndDispatchDerived_0254516C(u32 self)
{
    PAINTSPLASH_FUNC(0x0254516C, u32, self);
    GlobalMark0254516C* mark = gabi::call<GlobalMark0254516C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x023E0E48, (u32)gabi::load<u32>(0x100B5EE8u), derived);
}

VERIFY(0x0254516C, markGlobalAndDispatchDerived_0254516C);
