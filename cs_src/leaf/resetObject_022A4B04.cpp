#include "paintsplash.h"

struct Object022A4B04 {
    u8 _pad0x18[0x18];
    be<u8> mByte0x18;
    be<u8> mByte0x19;
    be<u8> mByte0x1A;
    u8 _pad0x1B[7];
    be<u8> mByte0x22;
};

PAINTSPLASH_OFFSET(Object022A4B04, mByte0x18, 0x18);
PAINTSPLASH_OFFSET(Object022A4B04, mByte0x19, 0x19);
PAINTSPLASH_OFFSET(Object022A4B04, mByte0x1A, 0x1A);
PAINTSPLASH_OFFSET(Object022A4B04, mByte0x22, 0x22);

static void resetObject_022A4B04(Object022A4B04* self)
{
    PAINTSPLASH_FUNC(0x022A4B04, void, self);
    gabi::call<void>(0x022A4734u, self);
    gabi::call<void>(0x022A47B8u, self);
    for (be<u8>* fieldPtr : {&self->mByte0x1A, &self->mByte0x18, &self->mByte0x19}) *fieldPtr = 0;
    gabi::call<void>(0x022A4AB4u, self);
    self->mByte0x22 = 0;
}

VERIFY(0x022A4B04, resetObject_022A4B04);
