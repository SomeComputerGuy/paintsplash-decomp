#include "paintsplash.h"

struct Object0264E988 {
    u8 _opaque;
};

static Object0264E988* allocateObject0264E988(Object0264E988* self)
{
    PAINTSPLASH_FUNC(0x0264E988, Object0264E988*, self);
    if (!self) {
        self = gabi::call<Object0264E988*>(0x02413DAC, 2048u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 512u, 4u, 0x0264E848u);
    return self;
}

VERIFY(0x0264E988, allocateObject0264E988);
