#include "paintsplash.h"
#include "g_globals.h"

static void markAndForwardField_0254AF98(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0254AF98, void, first, second);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    u32 converted = gabi::call<u32>(0x0226DBCCu, second);
    u32 forwarded = gabi::call<u32>(0x022C4B38u, converted);
    gabi::call<u32>(0x0211E278u, first, gabi::load<u32>(forwarded));
}

VERIFY(0x0254AF98, markAndForwardField_0254AF98);
