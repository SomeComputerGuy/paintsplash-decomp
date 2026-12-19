#include "paintsplash.h"
#include "Class_025A9F20.h"
#include "g_globals.h"

static void cleanupAndCopyVectors_025A9F20(Class_025A9F20* self)
{
    PAINTSPLASH_FUNC(0x025A9F20, void, self);
    if (self->field_0xD0 != 0) {
        return;
    }
    u32 object = gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x68u);
    if (object != 0) {
        if (gabi::call<u32>(0x025DA3F8u, object) == 0) {
            return;
        }
        gabi::call<void>(0x025DA5A8u, object);
        f32 firstConstant = g_1008788C.get(); f32 secondConstant = g_10087890.get();
        gabi::call<void>(0x025DAC58u, object, 0u, firstConstant, secondConstant);
        gabi::call<void>(0x025DAC58u, object, 1u, secondConstant, secondConstant);
    }
    f64 valueAt70 = self->field_0x70; f64 valueAt68 = gabi::load<f64>(gabi::ea(self) + 0x68u); self->field_0x68_u32 = 0u; self->field_0x6C = 0u; f64 valueAt78 = self->field_0x78; self->field_0x28 = valueAt70; self->field_0x30 = valueAt78; self->field_0x20 = valueAt68; self->field_0xB4 = 5u;
}

VERIFY(0x025A9F20, cleanupAndCopyVectors_025A9F20);
