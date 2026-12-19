#include "paintsplash.h"
#include "Class_100887E4.h"

static u32 callIfZeroAndFieldEquals_025DA6A8(Class_100887E4* self, u32 limit)
{
    PAINTSPLASH_FUNC(0x025DA6A8, u32, self, limit);
    u32 result = gabi::call<u32>(0x025D8B7C, self);
    if (result == 0 && self->field_0x5C == limit) {
        gabi::call<void>(0x025DA644, self);
        result = gabi::call<u32>(0x025D9DD4, self);
    }
    return result;
}

VERIFY(0x025DA6A8, callIfZeroAndFieldEquals_025DA6A8);
