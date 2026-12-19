#include "paintsplash.h"
#include "Class_021DF6B0.h"

static Pair32 getPair_021DF6B0(Class_021DF6B0* self)
{
    PAINTSPLASH_FUNC(0x021DF6B0, Pair32, self);
    return {self->field_0x5A88, self->field_0x5A90};
}

VERIFY(0x021DF6B0, getPair_021DF6B0);
