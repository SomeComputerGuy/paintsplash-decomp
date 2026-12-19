#include "paintsplash.h"
#include "g_globals.h"

static void applyValue0x20_0254BD50(u32 argument)
{
    PAINTSPLASH_FUNC(0x0254BD50, void, argument);
    u32 self = gabi::call<u32>(0x0226DBCC, argument);
    u32 object = gabi::call<u32>(0x022C4B38, self);
    f32 value = gabi::load<f32>(gabi::load<u32>(object + 8u) + 0x20u);
    gabi::call<void>(0x02262FE0, self, value);
    gabi::call<void>(0x02263080, self, value);
    gabi::call<void>(0x02263120, self, value);
    u32 global = g_100B5F3C.get();
    u32 result = gabi::call<u32>(0x0211CF98, global);
    gabi::store<u32>(result + 0x14u, 1u);
}

VERIFY(0x0254BD50, applyValue0x20_0254BD50);
