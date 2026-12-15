#include "paintsplash.h"

struct Object0225E5E8 {
    u8 _opaque;
};

static Object0225E5E8* allocateObject0225E5E8(Object0225E5E8* self)
{
    PAINTSPLASH_FUNC(0x0225E5E8, Object0225E5E8*, self);
    if (!self) {
        self = gabi::call<Object0225E5E8*>(0x02413DAC, 128u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 32u, 4u, 0x02259C0Cu);
    return self;
}

VERIFY(0x0225E5E8, allocateObject0225E5E8);
