#include "paintsplash.h"
#include "Class_022F841C.h"

static f32 distanceBetweenPoints_022F841C(Class_022F841C* self)
{
    PAINTSPLASH_FUNC(0x022F841C, f32, self);
    f32 dx = gabi::fsubs_ppc(self->field_0x2C, self->field_0x34), dy = gabi::fsubs_ppc(self->field_0x30, self->field_0x38);
    return gabi::call<f32>(0x0274C924, gabi::fmadds(dx, dx, gabi::fmuls_ppc(dy, dy)));
}

VERIFY(0x022F841C, distanceBetweenPoints_022F841C);
