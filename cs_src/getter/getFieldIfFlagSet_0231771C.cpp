#include "paintsplash.h"
#include "Class_0231771C.h"

static u32 getFieldIfFlagSet0231771C(Class_0231771C* self)
{
    PAINTSPLASH_FUNC(0x0231771C, u32, self);
    if (self->field_0x9B8 == 0) {
        return 0;
    }
    return self->field_0x9C0;
}

VERIFY(0x0231771C, getFieldIfFlagSet0231771C);
