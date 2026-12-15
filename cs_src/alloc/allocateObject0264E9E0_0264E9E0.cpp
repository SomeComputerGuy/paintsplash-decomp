#include "paintsplash.h"

struct Object0264E9E0 {
    u8 _opaque;
};

static Object0264E9E0* allocateObject0264E9E0(Object0264E9E0* self)
{
    PAINTSPLASH_FUNC(0x0264E9E0, Object0264E9E0*, self);
    if (!self) {
        self = gabi::call<Object0264E9E0*>(0x02413DAC, 132u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 33u, 4u, 0x0264E884u);
    return self;
}

VERIFY(0x0264E9E0, allocateObject0264E9E0);
