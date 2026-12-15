#include "paintsplash.h"

struct Object025DA600 {
    u8 _opaque;
};

static u32 callIfZero_025DA600(Object025DA600* self)
{
    PAINTSPLASH_FUNC(0x025DA600, u32, self);
    u32 result = gabi::call<u32>(0x025D8B7C, self);
    if (result == 0) {
        gabi::call<void>(0x025D9F40, self);
        result = gabi::call<u32>(0x025D9DD4, self);
    }
    return result;
}

VERIFY(0x025DA600, callIfZero_025DA600);
