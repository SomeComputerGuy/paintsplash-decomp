#include "paintsplash.h"

struct Stamped022E2084 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Stamped022E2084, mField0x28, 0x28);

static Stamped022E2084* constructStamped022E2084_022E2084(Stamped022E2084* self)
{
    PAINTSPLASH_FUNC(0x022E2084, Stamped022E2084*, self);
    if (self == nullptr) {
        self = gabi::call<Stamped022E2084*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, 0x10033B54u, 2u);
    self->mField0x28 = 0x10033CF0u;
    return self;
}

VERIFY(0x022E2084, constructStamped022E2084_022E2084);
