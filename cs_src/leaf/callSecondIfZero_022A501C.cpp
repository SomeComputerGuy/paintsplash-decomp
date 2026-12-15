#include "paintsplash.h"

struct Object022A501C {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object022A501C, mField0x1C, 0x1C);

static void callSecondIfZero_022A501C(Object022A501C* self)
{
    PAINTSPLASH_FUNC(0x022A501C, void, self);
    u32 result = gabi::call<u32>(0x02297374, self->mField0x1C.get());
    if (result == 0) {
        gabi::call<void>(0x02297E4C, self->mField0x1C.get());
    }
}

VERIFY(0x022A501C, callSecondIfZero_022A501C);
