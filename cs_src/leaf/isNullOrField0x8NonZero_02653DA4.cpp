#include "paintsplash.h"
#include "Class_02653DA4.h"

static u32 isNullOrField0x8NonZero_02653DA4(Class_02653DA4* self)
{
    PAINTSPLASH_FUNC(0x02653DA4, u32, self);
    return (self == nullptr || self->field_0x8 != 0) ? 1u : 0u;
}

VERIFY(0x02653DA4, isNullOrField0x8NonZero_02653DA4);
