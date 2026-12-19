#include "paintsplash.h"
#include "Class_0243202C.h"

static u32 getLinkedAddressPlusOffset_0243202C(Class_0243202C* self)
{
    PAINTSPLASH_FUNC(0x0243202C, u32, self);
    return (u32)self->field_0xB0 + 0xB4u;
}

VERIFY(0x0243202C, getLinkedAddressPlusOffset_0243202C);
