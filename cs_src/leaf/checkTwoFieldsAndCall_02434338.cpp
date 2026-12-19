#include "paintsplash.h"
#include "Class_10046D60.h"

static u32 checkTwoFieldsAndCall_02434338(Class_10046D60* self)
{
    PAINTSPLASH_FUNC(0x02434338, u32, self);
    if ((u32)self->field_0x24 != 0u) {
        if (gabi::call<u32>(0x02436830u, (u32)self->field_0x24) == 0u) {
            return 0u;
        }
    }
    if ((u32)self->field_0x2C == 0u) {
        return 1u;
    }
    if (gabi::call<u32>(0x02434B40u, (u32)self->field_0x2C) == 0u) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x02434338, checkTwoFieldsAndCall_02434338);
