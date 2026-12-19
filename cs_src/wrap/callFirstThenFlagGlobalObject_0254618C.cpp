#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0254618C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged0254618C, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_0254618C()
{
    PAINTSPLASH_FUNC(0x0254618C, u32);
    gabi::call<void>(0x023D4CF0);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged0254618C>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x0254618C, callFirstThenFlagGlobalObject_0254618C);
