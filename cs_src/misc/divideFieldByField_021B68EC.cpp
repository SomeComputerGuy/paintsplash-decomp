#include "paintsplash.h"
#include "Class_021B5890.h"
#include "g_globals.h"

static f32 divideFieldByField_021B68EC(Class_021B5890* self)
{
    PAINTSPLASH_FUNC(0x021B68EC, f32, self);
    f32 divisor = self->field_0x1E4, global = g_10020E18.get();
    if (!(divisor > global)) return global;
    return gabi::fdivs_ppc(self->field_0x1EC, divisor);
}

VERIFY(0x021B68EC, divideFieldByField_021B68EC);
