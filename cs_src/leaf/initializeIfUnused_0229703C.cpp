#include "paintsplash.h"

struct Object0229703C {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
    be<u8> mByte0xB4;
    be<u8> mByte0xB5;
};

PAINTSPLASH_OFFSET(Object0229703C, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object0229703C, mByte0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object0229703C, mByte0xB5, 0xB5);

static void initializeIfUnused_0229703C(Object0229703C* self)
{
    PAINTSPLASH_FUNC(0x0229703C, void, self);
    if (self->mByte0xB4 == 0u || self->mField0xB0 != 0u) return;
    gabi::call<void>(0x02297014u, self);
    for (be<u8>* fieldPtr : {&self->mByte0xB5, &self->mByte0xB4}) *fieldPtr = (fieldPtr == &self->mByte0xB5) ? 1 : 0;
}

VERIFY(0x0229703C, initializeIfUnused_0229703C);
