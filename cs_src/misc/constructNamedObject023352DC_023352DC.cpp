#include "paintsplash.h"

struct NamedObject023352DC {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject023352DC, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject023352DC, 0x2C);

static NamedObject023352DC* constructNamedObject023352DC(NamedObject023352DC* self)
{
    PAINTSPLASH_FUNC(0x023352DC, NamedObject023352DC*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject023352DC*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10038510u, 6u);
    self->mField0x28 = 0x10038784u;
    return self;
}

VERIFY(0x023352DC, constructNamedObject023352DC);
