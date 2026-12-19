#include "paintsplash.h"
#include "Class_0231F628.h"

static u32 testMaskedField0xC74_0231F628(Class_0231F628* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0231F628, u32, self, mask);
    return (self->field_0xC74 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x0231F628, testMaskedField0xC74_0231F628);
