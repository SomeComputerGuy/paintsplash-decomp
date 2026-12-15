#include "paintsplash.h"

struct Object023C9924 {
    u8 _opaque;
};

static Object023C9924* allocateObject023C9924(Object023C9924* self)
{
    PAINTSPLASH_FUNC(0x023C9924, Object023C9924*, self);
    if (!self) {
        self = gabi::call<Object023C9924*>(0x02413DAC, 512u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 128u, 4u, 0x023C92D4u);
    return self;
}

VERIFY(0x023C9924, allocateObject023C9924);
