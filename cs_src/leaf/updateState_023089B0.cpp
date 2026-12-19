#include "paintsplash.h"
#include "Class_023089B0.h"

static u32 updateState_023089B0(Class_023089B0* self)
{
    PAINTSPLASH_FUNC(0x023089B0, u32, self);
    u32 result = gabi::call<u32>(0x02306A78, self);
    result = gabi::call<u32>(0x02301F88, result);
    if (result != 0u) return result;
    result = gabi::call<u32>(0x0230805C, self);
    if (self->field_0x28 == 0u) {
        result = gabi::call<u32>(0x02306A78, self);
        result = gabi::call<u32>(0x02300BC8, result);
    }
    self->field_0xC = 4u;
    return result;
}

VERIFY(0x023089B0, updateState_023089B0);
