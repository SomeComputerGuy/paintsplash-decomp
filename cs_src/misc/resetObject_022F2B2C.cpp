#include "paintsplash.h"
#include "Class_022F2B2C.h"
#include "g_globals.h"

static void resetObject_022F2B2C(Class_022F2B2C* self)
{
    PAINTSPLASH_FUNC(0x022F2B2C, void, self);
    if (self->field_0x0 != 0) {
        gabi::call<void>(0x02377884, (u32)self->field_0x0);
        self->field_0x0 = 0;
    }
    f32 value = g_100349C8.get();
    self->field_0x10 = 0; self->field_0x4 = value; self->field_0x8 = value;
}

VERIFY(0x022F2B2C, resetObject_022F2B2C);
