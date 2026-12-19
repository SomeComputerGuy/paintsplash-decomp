#include "paintsplash.h"
#include "Class_024B23A8.h"

static Pair32 getFields0And4Pair_024B23A8(Class_024B23A8* self)
{
    PAINTSPLASH_FUNC(0x024B23A8, Pair32, self);
    return Pair32{self->field_0x0, self->field_0x4};
}

VERIFY(0x024B23A8, getFields0And4Pair_024B23A8);
