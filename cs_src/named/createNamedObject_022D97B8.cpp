#include "paintsplash.h"

struct NamedObject022D97B8 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022D97B8, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022D97B8, 0x2C);

static NamedObject022D97B8* createNamedObject_022D97B8(NamedObject022D97B8* self)
{
    PAINTSPLASH_FUNC(0x022D97B8, NamedObject022D97B8*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022D97B8*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022D97B8*>(0x02254860, self, 0x10032EB4u, 0x00000003u);
    self->mField0x28 = 0x10032F78u;
    return self;
}

VERIFY(0x022D97B8, createNamedObject_022D97B8);
