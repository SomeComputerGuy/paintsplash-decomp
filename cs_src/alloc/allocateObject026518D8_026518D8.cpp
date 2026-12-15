#include "paintsplash.h"

struct Object026518D8 {
    u8 _opaque;
};

static Object026518D8* allocateObject026518D8(Object026518D8* self)
{
    PAINTSPLASH_FUNC(0x026518D8, Object026518D8*, self);
    if (!self) {
        self = gabi::call<Object026518D8*>(0x02413DAC, 132u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 33u, 4u, 0x0265189Cu);
    return self;
}

VERIFY(0x026518D8, allocateObject026518D8);
