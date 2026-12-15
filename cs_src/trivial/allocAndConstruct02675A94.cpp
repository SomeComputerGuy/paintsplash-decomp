#include "paintsplash.h"

struct Object02675A94 {
    u8 _opaque;
};

static Object02675A94* allocAndConstruct02675A94(Object02675A94* self)
{
    PAINTSPLASH_FUNC(0x02675A94, Object02675A94*, self);
    if (!self) {
        self = gabi::call<Object02675A94*>(0x02413DAC, 0x60u);
        if (!self) return self;
    }
    gabi::call<void>(0x02745FEC, self, 0x8u, 0xCu, 0x02675A4Cu);
    return self;
}

VERIFY(0x02675A94, allocAndConstruct02675A94);
