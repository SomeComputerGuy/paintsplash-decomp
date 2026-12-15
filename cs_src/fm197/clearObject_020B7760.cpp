#include "paintsplash.h"

struct Self020B7760 {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
    be<u8> mByte0x2;
    be<u8> mByte0x3;
    be<u32> mField0x4;
    u8 _pad0x8[4];
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[0x14];
    be<u32> mField0x28;
    u8 _pad0x2C[4];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Self020B7760, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self020B7760, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self020B7760, mField0x30, 0x30);

static u32 clearObject_020B7760(Self020B7760* self)
{
    PAINTSPLASH_FUNC(0x020B7760, u32, self);
    u32 value = self->mField0x10;
    self->mByte0x1 = 0,
    self->mByte0x2 = 0,
    self->mByte0x0 = 0,
    self->mByte0x3 = 0,
    self->mField0x30 = 0;
    if (value != 0) {
        value = gabi::call<u32>(0x020F94EC, value, self->mField0x4.get());
    }
    self->mField0x10 = 0,
    self->mField0xC = 0,
    self->mField0x28 = 0xFFFFFFFFu;
    return value;
}

VERIFY(0x020B7760, clearObject_020B7760);
