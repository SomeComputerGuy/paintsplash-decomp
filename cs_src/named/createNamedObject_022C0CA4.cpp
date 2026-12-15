#include "paintsplash.h"

struct NamedObject022C0CA4 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022C0CA4, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022C0CA4, 0x2C);

static NamedObject022C0CA4* createNamedObject_022C0CA4(NamedObject022C0CA4* self)
{
    PAINTSPLASH_FUNC(0x022C0CA4, NamedObject022C0CA4*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022C0CA4*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022C0CA4*>(0x02254860, self, 0x10030C08u, 0x0000000Au);
    self->mField0x28 = 0x10030F50u;
    return self;
}

VERIFY(0x022C0CA4, createNamedObject_022C0CA4);
