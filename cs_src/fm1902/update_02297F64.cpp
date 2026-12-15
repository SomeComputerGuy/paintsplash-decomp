#include "paintsplash.h"

struct Node02297F64 {
    u8 _opaque;
};

static u32 update_02297F64(Node02297F64* self)
{
    PAINTSPLASH_FUNC(0x02297F64, u32, self);
    u32 first = gabi::call<u32>(0x02297374, self);
    if (first == 0) {
        u32 second = gabi::call<u32>(0x02297DA0, self, 1u);
        if (second == 0)
            return gabi::call<u32>(0x02297DEC, self);
        u32 third = gabi::call<u32>(0x02297E44, self);
        if (third == 0)
            return third;
        return gabi::call<u32>(0x02297E4C, self);
    }
    u32 fourth = gabi::call<u32>(0x02297410, self);
    if (fourth == 0)
        return fourth;
    return gabi::call<u32>(0x02297EE0, self);
}

VERIFY(0x02297F64, update_02297F64);
