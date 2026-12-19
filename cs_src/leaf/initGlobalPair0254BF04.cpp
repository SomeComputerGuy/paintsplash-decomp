#include "paintsplash.h"
#include "g_globals.h"

static void initGlobalPair0254BF04()
{
    PAINTSPLASH_FUNC(0x0254BF04, void);
    gabi::call<void>(0x022C710C, g_100B5F18.get());
    u32 obj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
}

VERIFY(0x0254BF04, initGlobalPair0254BF04);
