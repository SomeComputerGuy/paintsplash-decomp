#include "paintsplash.h"
#include "Class_0230158C.h"

static void callIfFirstFieldNonzero_0230158C(Class_0230158C* self)
{
    PAINTSPLASH_FUNC(0x0230158C, void, self);
    gabi::call<void>(0x022FE504, self);
    u32 firstField = self->field_0x0.get();
    if (firstField != 0u) {
        gabi::call<void>(0x022F7348, firstField, self->field_0x30.get(), self->field_0x34.get());
    }
}

VERIFY(0x0230158C, callIfFirstFieldNonzero_0230158C);
