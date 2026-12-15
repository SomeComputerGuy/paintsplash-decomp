#include "paintsplash.h"

struct NamedObject02335BBC {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02335BBC, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02335BBC, 0x2C);

static NamedObject02335BBC* constructNamedObject02335BBC(NamedObject02335BBC* self)
{
    PAINTSPLASH_FUNC(0x02335BBC, NamedObject02335BBC*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02335BBC*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10038564u, 12u);
    self->mField0x28 = 0x10038844u;
    return self;
}

VERIFY(0x02335BBC, constructNamedObject02335BBC);
