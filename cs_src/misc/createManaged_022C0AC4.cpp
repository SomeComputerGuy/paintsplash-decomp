#include "paintsplash.h"

struct Managed022C0AC4 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Managed022C0AC4, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Managed022C0AC4, 0x2C);

static Managed022C0AC4* createManaged022C0AC4(Managed022C0AC4* self)
{
    PAINTSPLASH_FUNC(0x022C0AC4, Managed022C0AC4*, self);
    if (!self) {
        self = gabi::call<Managed022C0AC4*>(0x02413DAC, 0x2Cu);
        if (!self) return self;
    }
    gabi::call<void>(0x022C0A50, self, 0x10030BBCu, 5u);
    self->mVtable0x28 = 0x10030E60u;
    return self;
}

VERIFY(0x022C0AC4, createManaged022C0AC4);
