#include "paintsplash.h"

struct Object025DA6F8 {
    u8 _opaque;
};

static u32 callIfZeroAlt_025DA6F8(Object025DA6F8* self)
{
    PAINTSPLASH_FUNC(0x025DA6F8, u32, self);
    u32 result = gabi::call<u32>(0x025D8B7C, self);
    if (result == 0) {
        gabi::call<void>(0x025DA644, self);
        result = gabi::call<u32>(0x025D9DD4, self);
    }
    return result;
}

VERIFY(0x025DA6F8, callIfZeroAlt_025DA6F8);
