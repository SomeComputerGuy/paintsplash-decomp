#include "paintsplash.h"

struct Obj0209A190 {
    be<u32> mField0x0;
    u8 _pad0x2C[0x28];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Obj0209A190, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0209A190, mField0x2C, 0x2C);

static Obj0209A190* createObject_0209A190(Obj0209A190* self)
{
    PAINTSPLASH_FUNC(0x0209A190, Obj0209A190*, self);
    if (self == nullptr) {
        self = gabi::call<Obj0209A190*>(0x02413DAC, 0x30u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x020FDDE4, reinterpret_cast<u8*>(self) + 8);
    self->mField0x2C = 0, self->mField0x0 = 0;
    return self;
}

VERIFY(0x0209A190, createObject_0209A190);
