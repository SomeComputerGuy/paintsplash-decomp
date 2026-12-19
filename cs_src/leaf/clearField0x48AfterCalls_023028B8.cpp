#include "paintsplash.h"
#include "Class_02302910.h"

static u32 clearField0x48AfterCalls_023028B8(Class_02302910* self)
{
    PAINTSPLASH_FUNC(0x023028B8, u32, self);
    if (self->field_0x48 != 0) {
        gabi::call<void>(0x022F4F68, self->field_0x48.get());
        gabi::call<void>(0x022F4EF0, self->field_0x48.get());
        gabi::call<void>(0x02377884, self->field_0x48.get());
        self->field_0x48 = 0;
    }
    return gabi::call<u32>(0x022F84B4, self);
}

VERIFY(0x023028B8, clearField0x48AfterCalls_023028B8);
