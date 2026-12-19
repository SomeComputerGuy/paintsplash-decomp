#include "paintsplash.h"
#include "g_globals.h"

static f32 getFloatFromGlobalC4()
{
    PAINTSPLASH_FUNC(0x024984C8, f32);

    f32 value = gabi::load<f32>(gabi::load<u32>(g_100B5F40.get() + 0x7Cu) + 0xC4u);
    u32 obj = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
    return value;
}

VERIFY(0x024984C8, getFloatFromGlobalC4);
