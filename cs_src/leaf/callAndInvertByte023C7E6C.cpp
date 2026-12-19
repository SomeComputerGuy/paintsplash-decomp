#include "paintsplash.h"
#include "Class_023C7E6C.h"

static u32 callAndInvertByte023C7E6C(Class_023C7E6C* self)
{
    PAINTSPLASH_FUNC(0x023C7E6C, u32, self);
    u32 value = self->field_0x4;
    if (value == 0) {
        return 0;
    }
    return (gabi::call<u32>(0x0233A9A8, value) ^ 1u) & 0xFFu;
}

VERIFY(0x023C7E6C, callAndInvertByte023C7E6C);
