#include "paintsplash.h"

struct NamedObject023350C0 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject023350C0, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject023350C0, 0x2C);

static NamedObject023350C0* constructNamedObject023350C0(NamedObject023350C0* self)
{
    PAINTSPLASH_FUNC(0x023350C0, NamedObject023350C0*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject023350C0*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x100384F4u, 4u);
    self->mField0x28 = 0x10038724u;
    return self;
}

VERIFY(0x023350C0, constructNamedObject023350C0);
