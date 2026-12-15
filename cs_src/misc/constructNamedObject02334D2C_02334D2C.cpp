#include "paintsplash.h"

struct NamedObject02334D2C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02334D2C, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02334D2C, 0x2C);

static NamedObject02334D2C* constructNamedObject02334D2C(NamedObject02334D2C* self)
{
    PAINTSPLASH_FUNC(0x02334D2C, NamedObject02334D2C*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02334D2C*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x100384D8u, 2u);
    self->mField0x28 = 0x100386C4u;
    return self;
}

VERIFY(0x02334D2C, constructNamedObject02334D2C);
