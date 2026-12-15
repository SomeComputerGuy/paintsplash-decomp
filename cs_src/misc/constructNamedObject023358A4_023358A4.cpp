#include "paintsplash.h"

struct NamedObject023358A4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject023358A4, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject023358A4, 0x2C);

static NamedObject023358A4* constructNamedObject023358A4(NamedObject023358A4* self)
{
    PAINTSPLASH_FUNC(0x023358A4, NamedObject023358A4*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject023358A4*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10038548u, 9u);
    self->mField0x28 = 0x10038814u;
    return self;
}

VERIFY(0x023358A4, constructNamedObject023358A4);
