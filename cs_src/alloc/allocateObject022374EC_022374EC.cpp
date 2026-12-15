#include "paintsplash.h"

struct Object022374EC {
    u8 _opaque;
};

static Object022374EC* allocateObject022374EC(Object022374EC* self)
{
    PAINTSPLASH_FUNC(0x022374EC, Object022374EC*, self);
    if (!self) {
        self = gabi::call<Object022374EC*>(0x02413DAC, 4u);
        if (!self) {
            return self;
        }
    }
    gabi::call<void>(0x02745FEC, self, 1u, 4u, 0x02235974u);
    return self;
}

VERIFY(0x022374EC, allocateObject022374EC);
