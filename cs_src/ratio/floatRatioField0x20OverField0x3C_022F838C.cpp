#include "paintsplash.h"
#include "Class_022F838C.h"

static f32 floatRatioField0x20OverField0x3C_022F838C(Class_022F838C* self)
{
    PAINTSPLASH_FUNC(0x022F838C, f32, self);
    return gabi::fdivs_ppc((f32)(f64)self->field_0x20, (f32)(f64)self->field_0x3C);
}

VERIFY(0x022F838C, floatRatioField0x20OverField0x3C_022F838C);
