#include "paintsplash.h"

struct Object0214C2A0 {
    u8 _opaque;
};

static Object0214C2A0* allocateObject0214C2A0(Object0214C2A0* self)
{
    PAINTSPLASH_FUNC(0x0214C2A0, Object0214C2A0*, self);
    if (!self) {
        self = gabi::call<Object0214C2A0*>(0x02413DAC, 40u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 2u, 16u, 0x0214C230u);
    return self;
}

VERIFY(0x0214C2A0, allocateObject0214C2A0);
