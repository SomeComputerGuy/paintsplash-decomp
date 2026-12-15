#include "paintsplash.h"

struct NamedObject022C0C44 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022C0C44, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022C0C44, 0x2C);

static NamedObject022C0C44* createNamedObject_022C0C44(NamedObject022C0C44* self)
{
    PAINTSPLASH_FUNC(0x022C0C44, NamedObject022C0C44*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022C0C44*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022C0C44*>(0x02254860, self, 0x10030BF8u, 0x00000009u);
    self->mField0x28 = 0x10030F20u;
    return self;
}

VERIFY(0x022C0C44, createNamedObject_022C0C44);
