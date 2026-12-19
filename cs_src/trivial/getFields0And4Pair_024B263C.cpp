#include "paintsplash.h"
#include "Class_024B263C.h"

static Pair32 getFields0And4Pair_024B263C(Class_024B263C* self)
{
    PAINTSPLASH_FUNC(0x024B263C, Pair32, self);
    return Pair32{self->field_0x0, self->field_0x4};
}

VERIFY(0x024B263C, getFields0And4Pair_024B263C);
