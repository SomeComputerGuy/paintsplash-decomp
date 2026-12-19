#include "paintsplash.h"
#include "g_globals.h"

static u32 dispatchWithGlobalContext_025A43D4(u32 self, u32 arg, f32 float1)
{
    PAINTSPLASH_FUNC(0x025A43D4, u32, self, arg, float1);
    u32 context = gabi::load<u32>(g_100B5F2C.get() + 0x37Cu);
    return gabi::tail_ptr<u32>(0x025AB9B8u, context, self, arg, float1);
}

VERIFY(0x025A43D4, dispatchWithGlobalContext_025A43D4);
