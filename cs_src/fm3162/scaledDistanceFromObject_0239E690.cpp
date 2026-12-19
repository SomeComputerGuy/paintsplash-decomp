#include "paintsplash.h"
#include "Class_0239E690.h"

static f32 scaledDistanceFromObject_0239E690(Class_0239E690* self)
{
    PAINTSPLASH_FUNC(0x0239E690, f32, self);
    f32 base = gabi::fadds_ppc(*gabi::at<be<f32>>(0x100B5288u), self->field_0x164);
    Pair32 pair = gabi::call<Pair32>(0x0239E658, self);
    f32 first = gabi::f32_from_bits(pair.r3);
    f32 second = gabi::f32_from_bits(pair.r4);
    f32 sum = gabi::fmadds(first, first, gabi::fmuls_ppc(second, second));
    return gabi::fadds_ppc(base, gabi::call<f32>(0x0274C924, sum));
}

VERIFY(0x0239E690, scaledDistanceFromObject_0239E690);
