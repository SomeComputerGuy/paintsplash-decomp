#include "paintsplash.h"
#include "Class_022F1B7C.h"
#include "g_globals.h"

static f32 getFloatOffsetValue_022F1B7C(Class_022F1B7C* self)
{
    PAINTSPLASH_FUNC(0x022F1B7C, f32, self);
    u32 inner = self->field_0x114.get();
    if (inner == 0u) return g_10034668.get();
    f32 resolved = gabi::call<f32>(0x023584F0u, gabi::load<u32>(inner + 0x78u), 0u);
    return resolved + g_1003466C.get();
}

VERIFY(0x022F1B7C, getFloatOffsetValue_022F1B7C);
