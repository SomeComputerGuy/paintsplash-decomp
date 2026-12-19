#include "paintsplash.h"
#include "g_globals.h"

static void updateFromGlobals024B3C58(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024B3C58, void, first, second);
    u32 holder = gabi::load<u32>(g_100B5F40.get() + 0x7Cu);
    u32 object = gabi::load<u32>(holder + 0x24u);
    s32 result = gabi::call<s32>(0x02375E90, object, 0x10058B04u);
    if (result != 0)
        gabi::call<void>(0x02374278, (u32)result, first, second);
    u32 manager = g_100B5F3C.get();
    u32 updated = gabi::call<u32>(0x0211CF98, manager);
    gabi::store<u32>(updated + 0x14u, 1);
}

VERIFY(0x024B3C58, updateFromGlobals024B3C58);
