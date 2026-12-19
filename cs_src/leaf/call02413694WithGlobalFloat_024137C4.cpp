#include "paintsplash.h"
#include "g_globals.h"

static f32 call02413694WithGlobalFloat_024137C4(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024137C4, f32, first, second);
    f32 global = g_10043A08.get();
    return gabi::call<f32>(0x02413694, global, global, first, second);
}

VERIFY(0x024137C4, call02413694WithGlobalFloat_024137C4);
