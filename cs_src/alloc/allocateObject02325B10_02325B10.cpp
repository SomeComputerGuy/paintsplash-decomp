#include "paintsplash.h"

struct Object02325B10 {
    u8 _opaque;
};

static Object02325B10* allocateObject02325B10(Object02325B10* self)
{
    PAINTSPLASH_FUNC(0x02325B10, Object02325B10*, self);
    if (!self) {
        self = gabi::call<Object02325B10*>(0x02413DAC, 128u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 32u, 4u, 0x02325AD4u);
    return self;
}

VERIFY(0x02325B10, allocateObject02325B10);
