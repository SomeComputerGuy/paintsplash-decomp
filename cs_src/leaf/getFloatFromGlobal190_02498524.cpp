#include "paintsplash.h"
#include "g_globals.h"

static f32 getFloatFromGlobal190()
{
    PAINTSPLASH_FUNC(0x02498524, f32);

    f32 value = gabi::load<f32>(gabi::load<u32>(g_100B5F40.get() + 0x7Cu) + 0x190u);
    u32 obj = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
    return value;
}

VERIFY(0x02498524, getFloatFromGlobal190);
