#include "paintsplash.h"

struct Object0237EAEC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0237EAEC, mField0x8, 0x8);

static void forwardField8To0237EA2C_0237EAEC(Object0237EAEC* self)
{
    PAINTSPLASH_FUNC(0x0237EAEC, void, self);
    gabi::call<void>(0x0237EA2C, (u32)self->mField0x8, self);
}

VERIFY(0x0237EAEC, forwardField8To0237EA2C_0237EAEC);
