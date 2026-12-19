#include "paintsplash.h"
#include "Class_02258F6C.h"

static u32 testField0x34Positive_02258F6C(Class_02258F6C* self)
{
    PAINTSPLASH_FUNC(0x02258F6C, u32, self);
    u32 value = self->field_0x34;
    return value != 0u && (value & 0x80000000u) == 0u ? 1u : 0u;
}

VERIFY(0x02258F6C, testField0x34Positive_02258F6C);
