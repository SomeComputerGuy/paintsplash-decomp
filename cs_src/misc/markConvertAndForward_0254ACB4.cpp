#include "paintsplash.h"
#include "g_globals.h"

static void markConvertAndForward_0254ACB4(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0254ACB4, void, first, second);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    u32 converted = gabi::call<u32>(0x0211E564u, second);
    u32 forwarded = gabi::call<u32>(0x0220330Cu, converted);
    gabi::call<u32>(0x0211E278u, first, gabi::load<u32>(forwarded + 0x2Cu));
}

VERIFY(0x0254ACB4, markConvertAndForward_0254ACB4);
