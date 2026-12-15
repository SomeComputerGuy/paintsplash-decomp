#include "paintsplash.h"

struct Managed022E4C48 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Managed022E4C48, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Managed022E4C48, 0x2C);

static Managed022E4C48* createManaged022E4C48(Managed022E4C48* self)
{
    PAINTSPLASH_FUNC(0x022E4C48, Managed022E4C48*, self);
    if (!self) {
        self = gabi::call<Managed022E4C48*>(0x02413DAC, 0x2Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x022E4BD4, self, 0x10033C74u, 0x15u);
    self->mVtable0x28 = 0x10033B04u;
    return self;
}

VERIFY(0x022E4C48, createManaged022E4C48);
