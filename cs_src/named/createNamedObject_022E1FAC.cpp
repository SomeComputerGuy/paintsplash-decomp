#include "paintsplash.h"

struct NamedObject022E1FAC {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E1FAC, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E1FAC, 0x2C);

static NamedObject022E1FAC* createNamedObject_022E1FAC(NamedObject022E1FAC* self)
{
    PAINTSPLASH_FUNC(0x022E1FAC, NamedObject022E1FAC*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E1FAC*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022E1FAC*>(0x02254860, self, 0x10033B48u, 0x00000001u);
    self->mField0x28 = 0x10033CC0u;
    return self;
}

VERIFY(0x022E1FAC, createNamedObject_022E1FAC);
