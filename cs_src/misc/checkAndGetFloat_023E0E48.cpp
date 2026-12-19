#include "paintsplash.h"
#include "g_globals.h"

static f32 checkAndGetFloat023E0E48(u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x023E0E48, f32, argument3, argument4);
    u32 result = gabi::call<u32>(0x023FF0DC, g_100B59F8.get(), argument4);
    if (result != 0) {
        return gabi::call<f32>(0x0240CDC4, result);
    }
    return g_100412E0.get();
}

VERIFY(0x023E0E48, checkAndGetFloat023E0E48);
