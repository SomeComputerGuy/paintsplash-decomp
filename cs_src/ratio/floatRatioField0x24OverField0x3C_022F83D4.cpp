#include "paintsplash.h"
#include "Class_022F83D4.h"

static f32 floatRatioField0x24OverField0x3C_022F83D4(Class_022F83D4* self)
{
    PAINTSPLASH_FUNC(0x022F83D4, f32, self);
    return gabi::fdivs_ppc((f32)(f64)self->field_0x24, (f32)(f64)self->field_0x3C);
}

VERIFY(0x022F83D4, floatRatioField0x24OverField0x3C_022F83D4);
