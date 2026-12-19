#include "paintsplash.h"
#include "g_globals.h"

static void applyFloatToProbedObject_02551EB8(f32 value)
{
    PAINTSPLASH_FUNC(0x02551EB8, void, value);
    u32 object = gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188u) + 0x8u);
    u32 result = gabi::call<u32>(0x02414A40u, object + 0xD0u);
    if (result != 0u) gabi::call<void>(0x0238A244u, result, value);
}

VERIFY(0x02551EB8, applyFloatToProbedObject_02551EB8);
