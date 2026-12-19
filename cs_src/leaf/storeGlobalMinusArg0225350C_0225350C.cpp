#include "paintsplash.h"
#include "Class_0225350C.h"
#include "g_globals.h"

static void storeGlobalMinusArg0225350C_0225350C(Class_0225350C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0225350C, void, self, value);
    f32 result = gabi::fsubs_ppc(g_10029F78.get(), value);
    f32 clamped = gabi::call<f32>(0x02413A18, result);
    self->field_0x30 = clamped;
}

VERIFY(0x0225350C, storeGlobalMinusArg0225350C_0225350C);
