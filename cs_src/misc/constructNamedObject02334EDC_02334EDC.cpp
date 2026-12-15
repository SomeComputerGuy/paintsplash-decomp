#include "paintsplash.h"

struct NamedObject02334EDC {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02334EDC, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02334EDC, 0x2C);

static NamedObject02334EDC* constructNamedObject02334EDC(NamedObject02334EDC* self)
{
    PAINTSPLASH_FUNC(0x02334EDC, NamedObject02334EDC*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02334EDC*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x100384E8u, 3u);
    self->mField0x28 = 0x100386F4u;
    return self;
}

VERIFY(0x02334EDC, constructNamedObject02334EDC);
