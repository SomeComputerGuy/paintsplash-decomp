#include "paintsplash.h"
#include "g_globals.h"

static f32 squeezeValue_02674028(f64 value)
{
    PAINTSPLASH_FUNC(0x02674028, f32, value);
    f32 scaled = gabi::fdivs_fpr(gabi::fsubs_fpr(value, (f64)g_100958B8.get()), (f64)g_100958BC.get()),
        result = g_100958C0.get();
    if ((f64)scaled > (f64)result) {
        f32 limit = g_100958C4.get();
        f32 over = gabi::fsubs_fpr((f64)scaled, (f64)limit);
        result = over >= 0.0f ? limit : scaled;
    }
    return gabi::fmuls_ppc(g_100958C8.get(), result);
}

VERIFY(0x02674028, squeezeValue_02674028);
