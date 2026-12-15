#include "paintsplash.h"

struct NamedObject022C08D0 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022C08D0, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022C08D0, 0x2C);

static NamedObject022C08D0* createNamedObject_022C08D0(NamedObject022C08D0* self)
{
    PAINTSPLASH_FUNC(0x022C08D0, NamedObject022C08D0*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022C08D0*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022C08D0*>(0x02254860, self, 0x10030B84u, 0x00000001u);
    self->mField0x28 = 0x10030DA0u;
    return self;
}

VERIFY(0x022C08D0, createNamedObject_022C08D0);
