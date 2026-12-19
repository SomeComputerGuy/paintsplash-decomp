#include "paintsplash.h"
#include "Class_022B792C.h"

static void incrementCounter0x34_022B792C(Class_022B792C* self)
{
    PAINTSPLASH_FUNC(0x022B792C, void, self);
    self->mCounter0x34 = self->mCounter0x34.get() + 1u;
}

VERIFY(0x022B792C, incrementCounter0x34_022B792C);
