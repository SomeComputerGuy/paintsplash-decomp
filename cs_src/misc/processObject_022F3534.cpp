#include "paintsplash.h"
#include "Class_022F3534.h"
#include "g_globals.h"

static void processObject_022F3534(Class_022F3534* self)
{
    PAINTSPLASH_FUNC(0x022F3534, void, self);
    if (self->field_0x0 == 0) {
        return;
    }
    gabi::call<void>(0x022F1534, (u32)self->field_0x0);
    u32 base = g_100B5F20.get(); f32 first = g_10034A24.get();
    u32 field = gabi::load<u32>(base + 0x8944u);
    f32 second = gabi::load<f32>(field + 0xE8u);
    gabi::call<void>(0x022F1668, (u32)self->field_0x0, first, second);
}

VERIFY(0x022F3534, processObject_022F3534);
