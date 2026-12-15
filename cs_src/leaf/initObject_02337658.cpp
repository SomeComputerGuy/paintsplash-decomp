#include "paintsplash.h"

struct Object02337658 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x20[0x20 - 0x08];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u8> mField0x28;
};

PAINTSPLASH_OFFSET(Object02337658, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object02337658, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object02337658, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object02337658, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02337658, mField0x28, 0x28);

static Object02337658* initObject_02337658(Object02337658* self)
{
    PAINTSPLASH_FUNC(0x02337658, Object02337658*, self);
    if (!self) {
        self = gabi::call<Object02337658*>(0x02413DAC, 0x2Cu);
        if (!self) return self;
    }
    u32 zero = 0; self->mField0x00 = zero; gabi::call<void>(0x0274D65C, &self->mField0x04, 0x1Cu); self->mField0x28 = zero; self->mField0x24 = 0; self->mField0x20 = 0;
    self->mField0x00 = gabi::call<u32>(0x02250264, 0u);
    return self;
}

VERIFY(0x02337658, initObject_02337658);
