#include "paintsplash.h"

struct NamedObject022C09F0 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022C09F0, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022C09F0, 0x2C);

static NamedObject022C09F0* createNamedObject_022C09F0(NamedObject022C09F0* self)
{
    PAINTSPLASH_FUNC(0x022C09F0, NamedObject022C09F0*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022C09F0*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022C09F0*>(0x02254860, self, 0x10030BB0u, 0x00000004u);
    self->mField0x28 = 0x10030E30u;
    return self;
}

VERIFY(0x022C09F0, createNamedObject_022C09F0);
