#include "paintsplash.h"
#include "Class_023BBD94.h"

static u32 createIntoField_023BBD94(Class_023BBD94* self)
{
    PAINTSPLASH_FUNC(0x023BBD94, u32, self);
    u32 result = gabi::call<u32>(0x023BBBE8, 0u, 0x10040000u, 0x10040000u);
    self->field_0x28 = result;
    return result;
}

VERIFY(0x023BBD94, createIntoField_023BBD94);
