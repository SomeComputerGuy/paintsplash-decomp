#include "paintsplash.h"
#include "Class_0209C1CC.h"

static u32 decrementField0x10_0209C1E0(Class_0209C1CC* self)
{
    PAINTSPLASH_FUNC(0x0209C1E0, u32, self);
    self->field_0x10 -= 1;
    return self->field_0x10;
}

VERIFY(0x0209C1E0, decrementField0x10_0209C1E0);
