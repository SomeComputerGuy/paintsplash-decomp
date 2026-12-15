#include "paintsplash.h"

struct NamedObject022E1EAC {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E1EAC, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E1EAC, 0x2C);

static NamedObject022E1EAC* createNamedObject_022E1EAC(NamedObject022E1EAC* self)
{
    PAINTSPLASH_FUNC(0x022E1EAC, NamedObject022E1EAC*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E1EAC*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022E1EAC*>(0x02254860, self, 0x10033B34u, 0x00000000u);
    self->mField0x28 = 0x10033C90u;
    return self;
}

VERIFY(0x022E1EAC, createNamedObject_022E1EAC);
