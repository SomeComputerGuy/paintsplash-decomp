#include "paintsplash.h"

struct NamedObject02334834 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02334834, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02334834, 0x2C);

static NamedObject02334834* constructNamedObject02334834(NamedObject02334834* self)
{
    PAINTSPLASH_FUNC(0x02334834, NamedObject02334834*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02334834*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x100384B4u, 0u);
    self->mField0x28 = 0x10038664u;
    return self;
}

VERIFY(0x02334834, constructNamedObject02334834);
