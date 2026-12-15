#include "paintsplash.h"

struct NamedObject022E4A80 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E4A80, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E4A80, 0x2C);

static NamedObject022E4A80* constructNamedObject022E4A80(NamedObject022E4A80* self)
{
    PAINTSPLASH_FUNC(0x022E4A80, NamedObject022E4A80*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E4A80*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033C5Cu, 19u);
    self->mField0x28 = 0x10033E40u;
    return self;
}

VERIFY(0x022E4A80, constructNamedObject022E4A80);
