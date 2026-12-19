#include "paintsplash.h"
#include "Class_02305460.h"

static u32 getField0x0Plus0x224_023054F8(Class_02305460* self)
{
    PAINTSPLASH_FUNC(0x023054F8, u32, self);
    return self->field_0x0 + 0x224u;
}

VERIFY(0x023054F8, getField0x0Plus0x224_023054F8);
