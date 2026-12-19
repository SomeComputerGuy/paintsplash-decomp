#include "paintsplash.h"
#include "Class_022A5000.h"

static u32 getComputedField0x1C_022A5000(Class_022A5000* self)
{
    PAINTSPLASH_FUNC(0x022A5000, u32, self);
    if (self->field_0x20 == 0)
        return 0;
    return gabi::call<u32>(0x022980D0, self->field_0x1C.get());
}

VERIFY(0x022A5000, getComputedField0x1C_022A5000);
