#include "paintsplash.h"
#include "g_globals.h"

static void forwardIfSingletonPresent_0254F524(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0254F524, void, first, second);
    u32 result = gabi::call<u32>(0x0260DFA0u);
    if (result != 0u) gabi::call<void>(0x0260DE8Cu, result, first, second);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
}

VERIFY(0x0254F524, forwardIfSingletonPresent_0254F524);
