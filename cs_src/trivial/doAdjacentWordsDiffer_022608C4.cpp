#include "paintsplash.h"
#include "Class_022608C4.h"

static u32 doAdjacentWordsDiffer_022608C4(Class_022608C4* self)
{
    PAINTSPLASH_FUNC(0x022608C4, u32, self);
    return (self->field_0x560 ^ self->field_0x55C) != 0u;
}

VERIFY(0x022608C4, doAdjacentWordsDiffer_022608C4);
