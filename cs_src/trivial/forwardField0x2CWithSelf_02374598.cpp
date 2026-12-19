#include "paintsplash.h"
#include "Class_0235A68C.h"

static void forwardField0x2CWithSelf_02374598(Class_0235A68C* self)
{
    PAINTSPLASH_FUNC(0x02374598, void, self);
    gabi::call<void>(0x02383A64, self->field_0x2C.get(), self);
}

VERIFY(0x02374598, forwardField0x2CWithSelf_02374598);
