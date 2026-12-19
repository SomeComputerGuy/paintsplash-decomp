#include "paintsplash.h"
#include "Class_0266CF3C.h"

static u32 isNullOrField0x8NonZero_0266CF3C(Class_0266CF3C* self)
{
    PAINTSPLASH_FUNC(0x0266CF3C, u32, self);
    return (self == nullptr || self->field_0x8 != 0) ? 1u : 0u;
}

VERIFY(0x0266CF3C, isNullOrField0x8NonZero_0266CF3C);
