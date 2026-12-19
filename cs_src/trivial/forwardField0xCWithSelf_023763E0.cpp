#include "paintsplash.h"
#include "Class_023763E0.h"

static void forwardField0xCWithSelf_023763E0(Class_023763E0* self)
{
    PAINTSPLASH_FUNC(0x023763E0, void, self);
    gabi::call<void>(0x02374DD8, self->field_0xC.get(), self);
}

VERIFY(0x023763E0, forwardField0xCWithSelf_023763E0);
