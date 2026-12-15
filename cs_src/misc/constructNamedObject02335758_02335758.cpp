#include "paintsplash.h"

struct NamedObject02335758 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject02335758, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject02335758, 0x2C);

static NamedObject02335758* constructNamedObject02335758(NamedObject02335758* self)
{
    PAINTSPLASH_FUNC(0x02335758, NamedObject02335758*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject02335758*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x1003853Cu, 8u);
    self->mField0x28 = 0x100387E4u;
    return self;
}

VERIFY(0x02335758, constructNamedObject02335758);
