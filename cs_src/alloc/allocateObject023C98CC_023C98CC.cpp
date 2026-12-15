#include "paintsplash.h"

struct Object023C98CC {
    u8 _opaque;
};

static Object023C98CC* allocateObject023C98CC(Object023C98CC* self)
{
    PAINTSPLASH_FUNC(0x023C98CC, Object023C98CC*, self);
    if (!self) {
        self = gabi::call<Object023C98CC*>(0x02413DAC, 32u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 8u, 4u, 0x023C9310u);
    return self;
}

VERIFY(0x023C98CC, allocateObject023C98CC);
