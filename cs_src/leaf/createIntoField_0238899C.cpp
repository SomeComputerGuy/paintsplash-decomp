#include "paintsplash.h"
#include "Class_0238899C.h"

static u32 createIntoField_0238899C(Class_0238899C* self)
{
    PAINTSPLASH_FUNC(0x0238899C, u32, self);
    u32 result = gabi::call<u32>(0x02388810, 0u, 0x1003CD54u, 0x1003CD54u);
    self->field_0x28 = result;
    return result;
}

VERIFY(0x0238899C, createIntoField_0238899C);
