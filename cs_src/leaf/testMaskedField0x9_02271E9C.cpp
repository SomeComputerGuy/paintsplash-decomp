#include "paintsplash.h"
#include "Class_02271CEC.h"

static u32 testMaskedField0x9_02271E9C(Class_02271CEC* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02271E9C, u32, self, mask);
    return (self->field_0x9 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x02271E9C, testMaskedField0x9_02271E9C);
