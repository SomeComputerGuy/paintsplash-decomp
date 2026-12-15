#include "paintsplash.h"

struct Object022B6C3C {
    u8 _opaque;
};

static Object022B6C3C* allocateObject022B6C3C(Object022B6C3C* self)
{
    PAINTSPLASH_FUNC(0x022B6C3C, Object022B6C3C*, self);
    if (!self) {
        self = gabi::call<Object022B6C3C*>(0x02413DAC, 2048u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 256u, 8u, 0x022B6BFCu);
    return self;
}

VERIFY(0x022B6C3C, allocateObject022B6C3C);
