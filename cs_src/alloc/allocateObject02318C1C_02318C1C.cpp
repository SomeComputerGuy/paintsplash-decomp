#include "paintsplash.h"

struct Object02318C1C {
    u8 _opaque;
};

static Object02318C1C* allocateObject02318C1C(Object02318C1C* self)
{
    PAINTSPLASH_FUNC(0x02318C1C, Object02318C1C*, self);
    if (!self) {
        self = gabi::call<Object02318C1C*>(0x02413DAC, 32u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 8u, 4u, 0x02318B50u);
    return self;
}

VERIFY(0x02318C1C, allocateObject02318C1C);
