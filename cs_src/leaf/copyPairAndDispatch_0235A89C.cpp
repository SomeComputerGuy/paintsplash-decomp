#include "paintsplash.h"
#include "Class_0235A89C.h"

static void copyPairAndDispatch_0235A89C(Class_0235A89C* self)
{
    PAINTSPLASH_FUNC(0x0235A89C, void, self);
    if (self->field_0x100 == self->field_0xF8 && self->field_0x104 == self->field_0xFC)
        return;
    self->field_0x100 = self->field_0xF8, self->field_0x104 = self->field_0xFC;
    gabi::call<void>(0x0235A844, self);
}

VERIFY(0x0235A89C, copyPairAndDispatch_0235A89C);
