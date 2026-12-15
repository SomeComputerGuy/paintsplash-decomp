#include "paintsplash.h"

struct NamedObject022D9878 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022D9878, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022D9878, 0x2C);

static NamedObject022D9878* createNamedObject_022D9878(NamedObject022D9878* self)
{
    PAINTSPLASH_FUNC(0x022D9878, NamedObject022D9878*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022D9878*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022D9878*>(0x02254860, self, 0x10032ECCu, 0x00000005u);
    self->mField0x28 = 0x10032FD8u;
    return self;
}

VERIFY(0x022D9878, createNamedObject_022D9878);
