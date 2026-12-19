#include "paintsplash.h"
#include "Class_023C7F24.h"

static u32 isField0x2CNonZero_023C7F24(Class_023C7F24* self)
{
    PAINTSPLASH_FUNC(0x023C7F24, u32, self);
    return self->field_0x2C != 0 ? 1u : 0u;
}

VERIFY(0x023C7F24, isField0x2CNonZero_023C7F24);
