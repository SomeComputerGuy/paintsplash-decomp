#include "paintsplash.h"
#include "g_globals.h"

static f32 blend024134B4(u32 arg, f32 a, f32 b, f32 c, f32 d, f32 e)
{
    PAINTSPLASH_FUNC(0x024134B4, f32, arg, a, b, c, d, e);
    if (!(e > g_10043A08.get())) {
        return gabi::call<f32>(0x02412A80, 0u, a, b, c, d);
    }
    if (e < g_10043A0C.get()) {
        f32 first = gabi::call<f32>(0x02412A80, arg, a, b, c, d);
        return gabi::fmadds(gabi::call<f32>(0x02412A80, 0u, a, b, c, d), gabi::fsubs_ppc(g_10043A0C.get(), e), gabi::fmuls_ppc(first, e));
    }
    return gabi::call<f32>(0x02412A80, arg, a, b, c, d);
}

VERIFY(0x024134B4, blend024134B4);
