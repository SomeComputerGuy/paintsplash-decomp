#include "paintsplash.h"
#include "Class_0235A89C.h"

static void copyPairAndDispatch_0235A89C(Class_0235A89C* self)
{
    PAINTSPLASH_FUNC(0x0235A89C, void, self);
    if (self->field_0x100 == self->mBuffer0235A844 && self->field_0x104 == self->mSize0235A844)
        return;
    self->field_0x100 = self->mBuffer0235A844, self->field_0x104 = self->mSize0235A844;
    gabi::call<void>(0x0235A844, self);
}

VERIFY(0x0235A89C, copyPairAndDispatch_0235A89C);
