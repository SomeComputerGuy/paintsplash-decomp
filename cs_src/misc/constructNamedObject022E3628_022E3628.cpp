#include "paintsplash.h"

struct NamedObject022E3628 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E3628, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E3628, 0x2C);

static NamedObject022E3628* constructNamedObject022E3628(NamedObject022E3628* self)
{
    PAINTSPLASH_FUNC(0x022E3628, NamedObject022E3628*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E3628*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033BB8u, 6u);
    self->mField0x28 = 0x10033F30u;
    return self;
}

VERIFY(0x022E3628, constructNamedObject022E3628);
