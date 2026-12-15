#include "paintsplash.h"

struct NamedObject02335200 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02335200, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02335200, 0x2C);

static NamedObject02335200* constructNamedObject02335200(NamedObject02335200* self)
{
    PAINTSPLASH_FUNC(0x02335200, NamedObject02335200*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02335200*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10038500u, 5u);
    self->mField0x28 = 0x10038754u;
    return self;
}

VERIFY(0x02335200, constructNamedObject02335200);
