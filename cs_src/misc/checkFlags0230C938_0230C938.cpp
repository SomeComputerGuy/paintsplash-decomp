#include "paintsplash.h"
#include "Class_0230C938.h"

static u32 checkFlags0230C938(Class_0230C938* self)
{
    PAINTSPLASH_FUNC(0x0230C938, u32, self);
    if ((self->field_0x78 | self->field_0x7C) == 0)
        return 0;
    u32 subAddress = gabi::ea(self) + 0x78u;
    s32 first = gabi::call<s32>(0x02414A40, subAddress);
    if (first == 0)
        return 0;
    u32 second = gabi::call<u32>(0x02414A40, subAddress);
    if ((s32)gabi::load<u8>(second + 0xA0u) == 0)
        return 0;
    u32 third = gabi::call<u32>(0x02414A40, subAddress);
    if ((s32)gabi::load<u8>(third + 0xA1u) == 0)
        return 0;
    return 1;
}

VERIFY(0x0230C938, checkFlags0230C938);
