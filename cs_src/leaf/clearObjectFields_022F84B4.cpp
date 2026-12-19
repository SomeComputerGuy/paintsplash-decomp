#include "paintsplash.h"
#include "Class_02302910.h"

static void clearObjectFields_022F84B4(Class_02302910* self)
{
    PAINTSPLASH_FUNC(0x022F84B4, void, self);
    u32 field = self->field_0x44.get();
    if (field != 0u) {
        gabi::call<void>(0x024140A0u, field);
        self->field_0x44 = 0;
    }
    for (be<u32>* fieldPtr : {&self->field_0x20, &self->field_0x3C, &self->field_0x24, &self->field_0x40}) *fieldPtr = 0;
}

VERIFY(0x022F84B4, clearObjectFields_022F84B4);
