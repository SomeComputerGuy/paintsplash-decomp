#include "paintsplash.h"
#include "Class_0225480C.h"

static Pair32 getOffset8Pair_0225480C(Class_0225480C* self)
{
    PAINTSPLASH_FUNC(0x0225480C, Pair32, self);
    return Pair32{(u32)self->field_0x8, (u32)self->field_0xC};
}

VERIFY(0x0225480C, getOffset8Pair_0225480C);
