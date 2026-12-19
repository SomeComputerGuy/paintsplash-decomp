#include "paintsplash.h"
#include "g_globals.h"
static void callWithFloatIfPresent_024B35DC(f32 value)
{
    PAINTSPLASH_FUNC(0x024B35DC, void, value); u32 manager = gabi::load<u32>(0x100B5F40u);
    u32 inner = gabi::load<u32>(manager + 0x7Cu);
    u32 object = gabi::load<u32>(inner + 0x24u);
    if (object != 0u) {
        u32 result = gabi::call<u32>(0x02375E90, object, 0x10058A88u);
        if (result != 0u) {
            gabi::call<void>(0x02369FE8, result, value);
        }
    }
    u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x024B35DC, callWithFloatIfPresent_024B35DC);