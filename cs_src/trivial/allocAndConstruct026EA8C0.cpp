#include "paintsplash.h"

struct Object026EA8C0 {
    u8 _opaque;
};

static Object026EA8C0* allocAndConstruct026EA8C0(Object026EA8C0* self)
{
    PAINTSPLASH_FUNC(0x026EA8C0, Object026EA8C0*, self);
    if (!self) {
        self = gabi::call<Object026EA8C0*>(0x02413DAC, 0x50u);
        if (!self) return self;
    }
    gabi::call<void>(0x02745FEC, gabi::at<u8>(gabi::ea(self) + 8u), 0x2u, 0x18u, 0x026EA418u);
    return self;
}

VERIFY(0x026EA8C0, allocAndConstruct026EA8C0);
