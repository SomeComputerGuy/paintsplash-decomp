#include "paintsplash.h"
#include "Class_0225354C.h"
#include "g_globals.h"

static void storeGlobalMinusArg0225354C_0225354C(Class_0225354C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0225354C, void, self, value);
    f32 result = gabi::fsubs_ppc(g_10029FE0.get(), value);
    f32 clamped = gabi::call<f32>(0x02413A18, result);
    self->field_0x30 = clamped;
}

VERIFY(0x0225354C, storeGlobalMinusArg0225354C_0225354C);
