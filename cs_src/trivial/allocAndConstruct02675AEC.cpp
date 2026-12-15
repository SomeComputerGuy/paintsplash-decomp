#include "paintsplash.h"

struct Object02675AEC {
    u8 _opaque;
};

static Object02675AEC* allocAndConstruct02675AEC(Object02675AEC* self)
{
    PAINTSPLASH_FUNC(0x02675AEC, Object02675AEC*, self);
    if (!self) {
        self = gabi::call<Object02675AEC*>(0x02413DAC, 0x10u);
        if (!self) return self;
    }
    gabi::call<void>(0x02745FEC, self, 0x2u, 0x8u, 0x0267626Cu);
    return self;
}

VERIFY(0x02675AEC, allocAndConstruct02675AEC);
