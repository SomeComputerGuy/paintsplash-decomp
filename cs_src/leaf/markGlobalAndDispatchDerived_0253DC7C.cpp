#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark0253DC7C {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0253DC7C, mValue0x14, 0x14);

static u32 markGlobalAndDispatchDerived_0253DC7C(u32 self)
{
    PAINTSPLASH_FUNC(0x0253DC7C, u32, self);
    GlobalMark0253DC7C* mark = gabi::call<GlobalMark0253DC7C*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x022B6820, (u32)g_100B5EEC.get(), derived);
}

VERIFY(0x0253DC7C, markGlobalAndDispatchDerived_0253DC7C);
