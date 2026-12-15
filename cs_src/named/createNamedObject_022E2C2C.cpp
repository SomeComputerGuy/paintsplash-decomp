#include "paintsplash.h"

struct NamedObject022E2C2C {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E2C2C, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E2C2C, 0x2C);

static NamedObject022E2C2C* createNamedObject_022E2C2C(NamedObject022E2C2C* self)
{
    PAINTSPLASH_FUNC(0x022E2C2C, NamedObject022E2C2C*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E2C2C*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022E2C2C*>(0x02254860, self, 0x10033B8Cu, 0x00000007u);
    self->mField0x28 = 0x10033F60u;
    return self;
}

VERIFY(0x022E2C2C, createNamedObject_022E2C2C);
