#include "paintsplash.h"
#include "g_globals.h"

static void updateFromGlobals02550C30(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02550C30, void, first, second);
    u32 holder = gabi::load<u32>(g_100B5EEC.get() + 0x188u);
    u32 object = gabi::load<u32>(holder + 4u);
    s32 result = gabi::call<s32>(0x02375E90, object, 0x10077E48u);
    if (result != 0)
        gabi::call<void>(0x02374278, (u32)result, first, second);
    u32 manager = g_100B5F3C.get();
    u32 updated = gabi::call<u32>(0x0211CF98, manager);
    gabi::store<u32>(updated + 0x14u, 1);
}

VERIFY(0x02550C30, updateFromGlobals02550C30);
