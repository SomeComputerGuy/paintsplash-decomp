#include "paintsplash.h"
#include "Class_023583D0.h"

static u32 lookupWithOffset_0235846C(Class_023583D0* self, u32 argument4, u32 argument5, u32 argument6)
{
    PAINTSPLASH_FUNC(0x0235846C, u32, self, argument4, argument5, argument6);
    u32 offset = ((argument6 << 8) | (argument6 >> 24)) & 0xFFFFFF00u;
    u32 result = gabi::call<u32>(0x023523E4, (u32)self->field_0x0 + offset, argument4, argument5, argument6);
    if (result == 0u) {
        return 0u;
    }
    return (u32)self->field_0x0 + offset;
}

VERIFY(0x0235846C, lookupWithOffset_0235846C);
