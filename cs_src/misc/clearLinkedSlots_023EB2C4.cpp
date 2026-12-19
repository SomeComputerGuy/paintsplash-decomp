#include "paintsplash.h"
#include "Class_023EB33C.h"

static u32 clearLinkedSlots_023EB2C4(Class_023EB33C* self)
{
    PAINTSPLASH_FUNC(0x023EB2C4, u32, self);
    gabi::call<void>(0x0274616C, (u32)self->field_0x0, 0xFFFFFFFFu, 0x18u, 0u, 1u);
    u32 first = (self->field_0x0 = 0, self->field_0x4 = 0, self->field_0x8);
    u32 result = gabi::call<u32>(0x024140A0, first);
    u32 second = (result, self->field_0x8 = 0, self->field_0xC = 0, self->field_0x10);
    result = gabi::call<u32>(0x024140A0, second);
    return (self->field_0x10 = 0, self->field_0x14 = 0, result);
}

VERIFY(0x023EB2C4, clearLinkedSlots_023EB2C4);
