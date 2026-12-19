#include "paintsplash.h"
#include "Class_021C74B4.h"

static u32 dispatchField_021C7C48(Class_021C74B4* self)
{
    PAINTSPLASH_FUNC(0x021C7C48, u32, self);
    gabi::call<void>(0x021C70D4, self);
    u32 field = self->field_0x98;
    if (field == 0)
        return field;
    return gabi::call<u32>(0x021C8B14, field);
}

VERIFY(0x021C7C48, dispatchField_021C7C48);
