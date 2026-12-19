#include "paintsplash.h"
#include "g_globals.h"
static void callWithFloatIfPresent_025505CC(f32 value)
{
    PAINTSPLASH_FUNC(0x025505CC, void, value); u32 manager = gabi::load<u32>(0x100B5EECu);
    u32 inner = gabi::load<u32>(manager + 0x188u);
    u32 object = gabi::load<u32>(inner + 4u);
    if (object != 0u) {
        u32 result = gabi::call<u32>(0x02375E90, object, 0x10077DD0u);
        if (result != 0u) {
            gabi::call<void>(0x02369FE8, result, value);
        }
    }
    u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x025505CC, callWithFloatIfPresent_025505CC);