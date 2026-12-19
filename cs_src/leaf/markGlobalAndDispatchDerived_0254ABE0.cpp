#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark0254ABE0 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0254ABE0, mValue0x14, 0x14);

static u32 markGlobalAndDispatchDerived_0254ABE0(u32 self)
{
    PAINTSPLASH_FUNC(0x0254ABE0, u32, self);
    GlobalMark0254ABE0* mark = gabi::call<GlobalMark0254ABE0*>(0x0211CF98, (u32)g_100B5F3C.get());
    u32 derived = gabi::call<u32>(0x0211E564, self);
    u32 result = gabi::call<u32>(0x022C81C4, derived);
    mark->mValue0x14 = 1u;
    return result;
}

VERIFY(0x0254ABE0, markGlobalAndDispatchDerived_0254ABE0);
