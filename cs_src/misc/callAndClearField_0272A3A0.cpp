#include "paintsplash.h"


struct Self0272A3A0 {
    u8 _pad0x20C[0x20C];
    be<u32> mField0x20C;
};

PAINTSPLASH_OFFSET(Self0272A3A0, mField0x20C, 0x20C);

static void callAndClearField_0272A3A0(Self0272A3A0* self)
{
    PAINTSPLASH_FUNC(0x0272A3A0, void, self);
    gabi::call<void>(0x0272E7A0, self);
    self->mField0x20C = 0u;
}

VERIFY(0x0272A3A0, callAndClearField_0272A3A0);
