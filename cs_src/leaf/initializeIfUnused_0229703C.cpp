#include "paintsplash.h"
#include "Class_02296F48.h"

static void initializeIfUnused_0229703C(Class_02296F48* self)
{
    PAINTSPLASH_FUNC(0x0229703C, void, self);
    if (self->field_0xB4 == 0u || self->field_0xB0 != 0u) return;
    gabi::call<void>(0x02297014u, self);
    for (be<u8>* fieldPtr : {&self->field_0xB5, &self->field_0xB4}) *fieldPtr = (fieldPtr == &self->field_0xB5) ? 1 : 0;
}

VERIFY(0x0229703C, initializeIfUnused_0229703C);
