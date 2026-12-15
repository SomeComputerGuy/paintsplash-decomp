#include "paintsplash.h"

struct NamedObject022E441C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E441C, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E441C, 0x2C);

static NamedObject022E441C* constructNamedObject022E441C(NamedObject022E441C* self)
{
    PAINTSPLASH_FUNC(0x022E441C, NamedObject022E441C*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E441C*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033BFCu, 11u);
    self->mField0x28 = 0x10033DB0u;
    return self;
}

VERIFY(0x022E441C, constructNamedObject022E441C);
