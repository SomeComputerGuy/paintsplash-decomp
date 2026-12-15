#include "paintsplash.h"

struct NamedObject02334BD8 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02334BD8, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02334BD8, 0x2C);

static NamedObject02334BD8* constructNamedObject02334BD8(NamedObject02334BD8* self)
{
    PAINTSPLASH_FUNC(0x02334BD8, NamedObject02334BD8*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02334BD8*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x100384CCu, 1u);
    self->mField0x28 = 0x10038694u;
    return self;
}

VERIFY(0x02334BD8, constructNamedObject02334BD8);
