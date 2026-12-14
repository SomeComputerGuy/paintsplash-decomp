#include "paintsplash.h"

static f32 call02413694WithGlobalFloat_024137C4(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024137C4, f32, first, second);
    f32 global = gabi::load<f32>(0x10043A08u);
    return gabi::call<f32>(0x02413694, global, global, first, second);
}

VERIFY(0x024137C4, call02413694WithGlobalFloat_024137C4);
