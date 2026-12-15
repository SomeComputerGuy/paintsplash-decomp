#include "paintsplash.h"

struct NamedObject022E3320 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E3320, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E3320, 0x2C);

static NamedObject022E3320* constructNamedObject022E3320(NamedObject022E3320* self)
{
    PAINTSPLASH_FUNC(0x022E3320, NamedObject022E3320*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E3320*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033BACu, 9u);
    self->mField0x28 = 0x10033FC0u;
    return self;
}

VERIFY(0x022E3320, constructNamedObject022E3320);
