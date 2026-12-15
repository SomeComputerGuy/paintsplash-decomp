#include "paintsplash.h"

struct NamedObject022D9818 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022D9818, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022D9818, 0x2C);

static NamedObject022D9818* createNamedObject_022D9818(NamedObject022D9818* self)
{
    PAINTSPLASH_FUNC(0x022D9818, NamedObject022D9818*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022D9818*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022D9818*>(0x02254860, self, 0x10032EC0u, 0x00000004u);
    self->mField0x28 = 0x10032FA8u;
    return self;
}

VERIFY(0x022D9818, createNamedObject_022D9818);
