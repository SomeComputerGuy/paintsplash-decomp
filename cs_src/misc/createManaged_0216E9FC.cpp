#include "paintsplash.h"

struct Managed0216E9FC {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x18];
};

PAINTSPLASH_OFFSET(Managed0216E9FC, mVtable0x4, 0x4);
PAINTSPLASH_SIZE(Managed0216E9FC, 0x20);

static Managed0216E9FC* createManaged0216E9FC(Managed0216E9FC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0216E9FC, Managed0216E9FC*, self, arg);
    if (!self) {
        self = gabi::call<Managed0216E9FC*>(0x02413DAC, 0x20u);
        if (!self) return self;
    }
    gabi::call<void>(0x0216C868, self, arg);
    self->mVtable0x4 = 0x1001C554u;
    return self;
}

VERIFY(0x0216E9FC, createManaged0216E9FC);
