#include "paintsplash.h"
#include "Class_023443D4.h"

static u32 call02343648IfByte0x288Zero_023443D4(Class_023443D4* self)
{
    PAINTSPLASH_FUNC(0x023443D4, u32, self);
    gabi::call<void>(0x0234433C, self);
    u8* member = reinterpret_cast<u8*>(self) + 0x208;
    u32 result = gabi::call<u32>(0x02343608, member, 0u);
    if (self->field_0x288 != 0)
        return result;
    return gabi::call<u32>(0x02343648, member, 0u);
}

VERIFY(0x023443D4, call02343648IfByte0x288Zero_023443D4);
