#include "paintsplash.h"
#include "Class_0225482C.h"

static Pair32 getPairFields0x10_0225482C(Class_0225482C* self)
{
    PAINTSPLASH_FUNC(0x0225482C, Pair32, self);
    return {self->field_0x10, self->field_0x14};
}

VERIFY(0x0225482C, getPairFields0x10_0225482C);
