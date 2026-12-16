#include "paintsplash.h"

struct NamedObject022E25E4 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E25E4, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E25E4, 0x2C);

static NamedObject022E25E4* createNamedObject_022E25E4(NamedObject022E25E4* self)
{
    PAINTSPLASH_FUNC(0x022E25E4, NamedObject022E25E4*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E25E4*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022E25E4*>(0x02254860, self, 0x10033B70u, 0x00000004u);
    self->mField0x28 = 0x10033F00u;
    return self;
}

VERIFY(0x022E25E4, createNamedObject_022E25E4);
