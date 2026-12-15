#include "paintsplash.h"

struct Managed0216C970 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x14];
};

PAINTSPLASH_OFFSET(Managed0216C970, mVtable0x4, 0x4);
PAINTSPLASH_SIZE(Managed0216C970, 0x1C);

static Managed0216C970* createManaged0216C970(Managed0216C970* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0216C970, Managed0216C970*, self, arg);
    if (!self) {
        self = gabi::call<Managed0216C970*>(0x02413DAC, 0x1Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x0216C868, self, arg);
    self->mVtable0x4 = 0x1001C298u;
    return self;
}

VERIFY(0x0216C970, createManaged0216C970);
