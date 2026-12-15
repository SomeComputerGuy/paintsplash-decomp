#include "paintsplash.h"

struct NamedObject022C0B24 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022C0B24, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022C0B24, 0x2C);

static NamedObject022C0B24* createNamedObject_022C0B24(NamedObject022C0B24* self)
{
    PAINTSPLASH_FUNC(0x022C0B24, NamedObject022C0B24*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022C0B24*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022C0B24*>(0x02254860, self, 0x10030BC8u, 0x00000006u);
    self->mField0x28 = 0x10030E90u;
    return self;
}

VERIFY(0x022C0B24, createNamedObject_022C0B24);
