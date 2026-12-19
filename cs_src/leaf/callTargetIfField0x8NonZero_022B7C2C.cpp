#include "paintsplash.h"
#include "Class_022B7C2C.h"

static u32 callTargetIfField0x8NonZero_022B7C2C(Class_022B7C2C* self)
{
    PAINTSPLASH_FUNC(0x022B7C2C, u32, self);
    u32 field = self->field_0x8;
    if (field == 0) return 1;
    return gabi::call<u32>(0x0233A9A8, field);
}

VERIFY(0x022B7C2C, callTargetIfField0x8NonZero_022B7C2C);
