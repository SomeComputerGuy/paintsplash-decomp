#include "paintsplash.h"

struct NamedObject022E420C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E420C, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E420C, 0x2C);

static NamedObject022E420C* constructNamedObject022E420C(NamedObject022E420C* self)
{
    PAINTSPLASH_FUNC(0x022E420C, NamedObject022E420C*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E420C*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033BE8u, 10u);
    self->mField0x28 = 0x10033D80u;
    return self;
}

VERIFY(0x022E420C, constructNamedObject022E420C);
