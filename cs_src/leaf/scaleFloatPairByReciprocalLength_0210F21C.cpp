#include "paintsplash.h"
#include "Class_0210F21C.h"

static void scaleFloatPairByReciprocalLength_0210F21C(Class_0210F21C* self)
{
    PAINTSPLASH_FUNC(0x0210F21C, void, self);
    f32 lengthSquared = gabi::fmadds(self->field_0x0, self->field_0x0, gabi::fmuls_ppc(self->field_0x4, self->field_0x4));
    f32 scale = gabi::call<f32>(0x02697248, lengthSquared);
    f32 scaledX = gabi::fmuls_ppc(self->field_0x0, scale); f32 scaledY = gabi::fmuls_ppc(self->field_0x4, scale);
    self->field_0x0 = scaledX; self->field_0x4 = scaledY;
}

VERIFY(0x0210F21C, scaleFloatPairByReciprocalLength_0210F21C);
