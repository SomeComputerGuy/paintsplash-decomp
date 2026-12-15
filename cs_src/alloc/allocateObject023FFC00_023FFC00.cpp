#include "paintsplash.h"

struct Object023FFC00 {
    u8 _opaque;
};

static Object023FFC00* allocateObject023FFC00(Object023FFC00* self)
{
    PAINTSPLASH_FUNC(0x023FFC00, Object023FFC00*, self);
    if (!self) {
        self = gabi::call<Object023FFC00*>(0x02413DAC, 32u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 2u, 16u, 0x023FFBBCu);
    return self;
}

VERIFY(0x023FFC00, allocateObject023FFC00);
