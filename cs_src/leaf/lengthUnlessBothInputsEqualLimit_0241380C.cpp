#include "paintsplash.h"

static f32 lengthUnlessBothInputsEqualLimit_0241380C(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0241380C, f32, first, second);
    f32 limit = gabi::load<f32>(0x10043A08u);
    if (first == limit && second == limit) return limit;
    return gabi::call<f32>(0x0274C924, gabi::fmadds(first, first, gabi::fmuls_ppc(second, second)));
}

VERIFY(0x0241380C, lengthUnlessBothInputsEqualLimit_0241380C);
