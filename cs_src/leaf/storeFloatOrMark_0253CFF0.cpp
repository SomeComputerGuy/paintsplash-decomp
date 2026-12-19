#include "paintsplash.h"
#include "g_globals.h"
static void storeFloatOrMark_0253CFF0(f32 value)
{
    PAINTSPLASH_FUNC(0x0253CFF0, void, value); u32 result = gabi::call<u32>(0x022B5A64, gabi::load<u32>(0x100B5EECu));
    if (result == 0u) {
        u32 target = g_100B5F30.get();
        gabi::store<f32>(target + 0x84u, value);
    }
    u32 state = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(state + 0x14u, 1u);
}
VERIFY(0x0253CFF0, storeFloatOrMark_0253CFF0);