#include "paintsplash.h"

struct NamedObject022E310C {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E310C, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E310C, 0x2C);

static NamedObject022E310C* createNamedObject_022E310C(NamedObject022E310C* self)
{
    PAINTSPLASH_FUNC(0x022E310C, NamedObject022E310C*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E310C*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022E310C*>(0x02254860, self, 0x10033B9Cu, 0x00000008u);
    self->mField0x28 = 0x10033F90u;
    return self;
}

VERIFY(0x022E310C, createNamedObject_022E310C);
