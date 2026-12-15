#include "paintsplash.h"

struct NamedObject022E3B10 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E3B10, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E3B10, 0x2C);

static NamedObject022E3B10* constructNamedObject022E3B10(NamedObject022E3B10* self)
{
    PAINTSPLASH_FUNC(0x022E3B10, NamedObject022E3B10*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E3B10*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033BD0u, 17u);
    self->mField0x28 = 0x10034020u;
    return self;
}

VERIFY(0x022E3B10, constructNamedObject022E3B10);
