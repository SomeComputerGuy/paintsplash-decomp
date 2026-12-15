#include "paintsplash.h"

struct NamedObject022D9698 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022D9698, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022D9698, 0x2C);

static NamedObject022D9698* createNamedObject_022D9698(NamedObject022D9698* self)
{
    PAINTSPLASH_FUNC(0x022D9698, NamedObject022D9698*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022D9698*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022D9698*>(0x02254860, self, 0x10032E88u, 0x00000000u);
    self->mField0x28 = 0x10032EE8u;
    return self;
}

VERIFY(0x022D9698, createNamedObject_022D9698);
