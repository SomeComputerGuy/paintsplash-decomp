#include "paintsplash.h"
#include "Class_0259D85C.h"

static u32 getField0x8OrDefault_0259D85C(Class_0259D85C* self)
{
    PAINTSPLASH_FUNC(0x0259D85C, u32, self);
    if (self->field_0x8 == 0u) {
        return 0x100863E0u;
    }
    return self->field_0x8;
}

VERIFY(0x0259D85C, getField0x8OrDefault_0259D85C);
