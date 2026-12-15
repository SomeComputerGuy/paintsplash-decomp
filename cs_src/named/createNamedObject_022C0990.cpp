#include "paintsplash.h"

struct NamedObject022C0990 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022C0990, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022C0990, 0x2C);

static NamedObject022C0990* createNamedObject_022C0990(NamedObject022C0990* self)
{
    PAINTSPLASH_FUNC(0x022C0990, NamedObject022C0990*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022C0990*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022C0990*>(0x02254860, self, 0x10030BA0u, 0x00000003u);
    self->mField0x28 = 0x10030E00u;
    return self;
}

VERIFY(0x022C0990, createNamedObject_022C0990);
