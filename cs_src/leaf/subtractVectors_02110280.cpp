#include "paintsplash.h"

struct Vec4f02110280 {
    be<f32> mValues[4];
};

static void subtractVectors_02110280(Vec4f02110280* out, const Vec4f02110280* first, const Vec4f02110280* second)
{
    PAINTSPLASH_FUNC(0x02110280, void, out, first, second);
    f32 result[4] = {gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(first)), gabi::load<f32>(gabi::ea(second))),
                     gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(first) + 4u), gabi::load<f32>(gabi::ea(second) + 4u)),
                     gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(first) + 8u), gabi::load<f32>(gabi::ea(second) + 8u)),
                     gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(first) + 12u), gabi::load<f32>(gabi::ea(second) + 12u))};
    gabi::store<f32>(gabi::ea(out), result[0]);
    gabi::store<f32>(gabi::ea(out) + 4u, result[1]);
    gabi::store<f32>(gabi::ea(out) + 8u, result[2]);
    gabi::store<f32>(gabi::ea(out) + 12u, result[3]);
}

VERIFY(0x02110280, subtractVectors_02110280);
