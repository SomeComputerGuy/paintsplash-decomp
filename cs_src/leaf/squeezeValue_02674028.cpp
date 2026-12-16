#include "paintsplash.h"

static f32 squeezeValue_02674028(f64 value)
{
    PAINTSPLASH_FUNC(0x02674028, f32, value);
    f32 scaled = gabi::fdivs_fpr(gabi::fsubs_fpr(value, (f64)gabi::load<f32>(0x100958B8u)), (f64)gabi::load<f32>(0x100958BCu)),
        result = gabi::load<f32>(0x100958C0u);
    if ((f64)scaled > (f64)result) {
        f32 limit = gabi::load<f32>(0x100958C4u);
        f32 over = gabi::fsubs_fpr((f64)scaled, (f64)limit);
        result = over >= 0.0f ? limit : scaled;
    }
    return gabi::fmuls_ppc(gabi::load<f32>(0x100958C8u), result);
}

VERIFY(0x02674028, squeezeValue_02674028);
