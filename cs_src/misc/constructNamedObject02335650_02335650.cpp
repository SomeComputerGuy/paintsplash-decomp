#include "paintsplash.h"

struct NamedObject02335650 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02335650, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02335650, 0x2C);

static NamedObject02335650* constructNamedObject02335650(NamedObject02335650* self)
{
    PAINTSPLASH_FUNC(0x02335650, NamedObject02335650*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02335650*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10038530u, 7u);
    self->mField0x28 = 0x100387B4u;
    return self;
}

VERIFY(0x02335650, constructNamedObject02335650);
