#include "paintsplash.h"

struct NamedObject022E242C {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObject022E242C, mField0x28, 0x28);
PAINTSPLASH_SIZE(NamedObject022E242C, 0x2C);

static NamedObject022E242C* createNamedObject_022E242C(NamedObject022E242C* self)
{
    PAINTSPLASH_FUNC(0x022E242C, NamedObject022E242C*, self);
    if (self == nullptr) {
        self = gabi::call<NamedObject022E242C*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<NamedObject022E242C*>(0x02254860, self, 0x10033B64u, 0x00000003u);
    self->mField0x28 = 0x10033ED0u;
    return self;
}

VERIFY(0x022E242C, createNamedObject_022E242C);
