#include "paintsplash.h"

struct NamedObject02335DEC {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02335DEC, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02335DEC, 0x2C);

static NamedObject02335DEC* constructNamedObject02335DEC(NamedObject02335DEC* self)
{
    PAINTSPLASH_FUNC(0x02335DEC, NamedObject02335DEC*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02335DEC*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10038570u, 13u);
    self->mField0x28 = 0x10038874u;
    return self;
}

VERIFY(0x02335DEC, constructNamedObject02335DEC);
