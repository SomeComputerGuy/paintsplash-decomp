#include "paintsplash.h"

struct Object022F5AA4 {
    u8 _pad0x3C[0x3C];
    be<u8> mByte0x3C;
    be<u8> mByte0x3D;
    u8 _pad0x3E[0xE];
    be<u8> mByte0x4C;
    be<u8> mByte0x4D;
};

PAINTSPLASH_OFFSET(Object022F5AA4, mByte0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object022F5AA4, mByte0x3D, 0x3D);
PAINTSPLASH_OFFSET(Object022F5AA4, mByte0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object022F5AA4, mByte0x4D, 0x4D);

static void shiftAndClearBytes_022F5AA4(Object022F5AA4* self)
{
    PAINTSPLASH_FUNC(0x022F5AA4, void, self);
    u8 byte0x4C = self->mByte0x4C, byte0x3C = self->mByte0x3C;
    self->mByte0x4D = byte0x4C, self->mByte0x3D = byte0x3C, self->mByte0x3C = 0, self->mByte0x4C = 0;
}

VERIFY(0x022F5AA4, shiftAndClearBytes_022F5AA4);
