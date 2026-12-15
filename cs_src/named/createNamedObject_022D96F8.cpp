#include "paintsplash.h"

struct NamedObject022D96F8 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022D96F8, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022D96F8, 0x2C);

static NamedObject022D96F8* createNamedObject_022D96F8(NamedObject022D96F8* self)
{
    PAINTSPLASH_FUNC(0x022D96F8, NamedObject022D96F8*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022D96F8*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022D96F8*>(0x02254860, self, 0x10032E98u, 0x00000001u);
    self->mField0x28 = 0x10032F18u;
    return self;
}

VERIFY(0x022D96F8, createNamedObject_022D96F8);
