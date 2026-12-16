#include "paintsplash.h"

struct Object02417B2C {
    u8 _opaque;
};

static Object02417B2C* allocateObject02417B2C(Object02417B2C* self)
{
    PAINTSPLASH_FUNC(0x02417B2C, Object02417B2C*, self);
    if (!self) {
        self = gabi::call<Object02417B2C*>(0x02413DAC, 32u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 2u, 16u, 0x02417DA4u);
    return self;
}

VERIFY(0x02417B2C, allocateObject02417B2C);
