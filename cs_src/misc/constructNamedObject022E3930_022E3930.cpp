#include "paintsplash.h"

struct NamedObject022E3930 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E3930, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E3930, 0x2C);

static NamedObject022E3930* constructNamedObject022E3930(NamedObject022E3930* self)
{
    PAINTSPLASH_FUNC(0x022E3930, NamedObject022E3930*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E3930*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033BC4u, 5u);
    self->mField0x28 = 0x10033D20u;
    return self;
}

VERIFY(0x022E3930, constructNamedObject022E3930);
