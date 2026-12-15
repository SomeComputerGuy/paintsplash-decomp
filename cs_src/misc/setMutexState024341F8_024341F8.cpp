#include "paintsplash.h"

struct Obj024341F8 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x28[0x4];
    be<u32> mField0x2C;
    u8 _pad0x30[0xB0C];
    be<u8> mByte0xB3C;
    u8 _pad0xB3D[0x2];
    be<u8> mByte0xB3F;
};

PAINTSPLASH_OFFSET(Obj024341F8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Obj024341F8, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Obj024341F8, mByte0xB3C, 0xB3C);
PAINTSPLASH_OFFSET(Obj024341F8, mByte0xB3F, 0xB3F);

static void setMutexState024341F8(Obj024341F8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024341F8, void, self, value);
    gabi::call<void>(0xC0004708, gabi::ea(self) + 0x34u);
    if (value == 0) {
        self->mByte0xB3F = 1, self->mByte0xB3C = 0;
    } else if (value == 2) {
        self->mByte0xB3F = 0, self->mByte0xB3C = 1;
    }
    if (self->mField0x24 != 0) {
        gabi::call<void>(0x024367DC, self->mField0x24.get(), value);
    }
    if (self->mField0x2C != 0) {
        gabi::call<void>(0x02434AEC, self->mField0x2C.get(), value);
    }
    gabi::call<void>(0xC00047B0, gabi::ea(self) + 0x34u);
}

VERIFY(0x024341F8, setMutexState024341F8);
