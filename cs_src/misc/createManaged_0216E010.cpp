#include "paintsplash.h"

struct Managed0216E010 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x14];
};

PAINTSPLASH_OFFSET(Managed0216E010, mVtable0x4, 0x4);
PAINTSPLASH_SIZE(Managed0216E010, 0x1C);

static Managed0216E010* createManaged0216E010(Managed0216E010* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0216E010, Managed0216E010*, self, arg);
    if (!self) {
        self = gabi::call<Managed0216E010*>(0x02413DAC, 0x1Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x0216C868, self, arg);
    self->mVtable0x4 = 0x1001C408u;
    return self;
}

VERIFY(0x0216E010, createManaged0216E010);
