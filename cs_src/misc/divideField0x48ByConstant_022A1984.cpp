#include "paintsplash.h"
#include "Class_022A1984.h"
#include "g_globals.h"

static f32 divideField0x48ByConstant_022A1984(Class_022A1984* self)
{
    PAINTSPLASH_FUNC(0x022A1984, f32, self);
    return gabi::fdivs_ppc(self->field_0x48.get(), g_1002C5FC.get());
}

VERIFY(0x022A1984, divideField0x48ByConstant_022A1984);
