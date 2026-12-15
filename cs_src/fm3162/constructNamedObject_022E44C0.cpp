#include "paintsplash.h"

struct Object022E44C0 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object022E44C0, mVtable0x28, 0x28);
PAINTSPLASH_OFFSET(Object022E44C0, mField0x2C, 0x2C);

static Object022E44C0* constructNamedObject_022E44C0(Object022E44C0* self)
{
    PAINTSPLASH_FUNC(0x022E44C0, Object022E44C0*, self);
    if (self == nullptr) {
        self = gabi::call<Object022E44C0*>(0x02413DAC, 0x30u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02254860, self, gabi::at<u8>(0x10033C0Cu), 12u);
    self->mField0x2C = 7u, self->mVtable0x28 = 0x10033DE0u;
    return self;
}

VERIFY(0x022E44C0, constructNamedObject_022E44C0);
