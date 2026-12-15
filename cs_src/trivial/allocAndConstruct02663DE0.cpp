#include "paintsplash.h"

struct Object02663DE0 {
    u8 _opaque;
};

static Object02663DE0* allocAndConstruct02663DE0(Object02663DE0* self)
{
    PAINTSPLASH_FUNC(0x02663DE0, Object02663DE0*, self);
    if (!self) {
        self = gabi::call<Object02663DE0*>(0x02413DAC, 0xA0u);
        if (!self) return self;
    }
    gabi::call<void>(0x02745FEC, self, 0x28u, 0x4u, 0x02663D10u);
    return self;
}

VERIFY(0x02663DE0, allocAndConstruct02663DE0);
