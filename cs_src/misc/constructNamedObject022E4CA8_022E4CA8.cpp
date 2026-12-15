#include "paintsplash.h"

struct NamedObject022E4CA8 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E4CA8, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E4CA8, 0x2C);

static NamedObject022E4CA8* constructNamedObject022E4CA8(NamedObject022E4CA8* self)
{
    PAINTSPLASH_FUNC(0x022E4CA8, NamedObject022E4CA8*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E4CA8*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033C80u, 22u);
    self->mField0x28 = 0x10033EA0u;
    return self;
}

VERIFY(0x022E4CA8, constructNamedObject022E4CA8);
