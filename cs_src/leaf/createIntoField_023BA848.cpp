#include "paintsplash.h"
#include "Class_023BA848.h"

static u32 createIntoField_023BA848(Class_023BA848* self)
{
    PAINTSPLASH_FUNC(0x023BA848, u32, self);
    u32 result = gabi::call<u32>(0x023BA6C8, 0u, 0x1003FE20u, 0x1003FE20u);
    self->field_0x2C = result;
    return result;
}

VERIFY(0x023BA848, createIntoField_023BA848);
