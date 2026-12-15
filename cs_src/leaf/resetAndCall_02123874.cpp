#include "paintsplash.h"

struct Object02123874 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
    u8 _pad0xE[0xE];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    u8 _pad0x8[0x8];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    u8 _pad0x10[0x10];
    be<u8> mField0x40;
};

PAINTSPLASH_OFFSET(Object02123874, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Object02123874, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02123874, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02123874, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02123874, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02123874, mField0x40, 0x40);

static u32 resetAndCall_02123874(Object02123874* self)
{
    PAINTSPLASH_FUNC(0x02123874, u32, self);
    if (self->mField0x9 == 0) {
        return gabi::ea(self);
    }
    self->mField0x18 = 0;
    self->mField0x1C = self->mField0x18;
    self->mField0x28 = self->mField0x1C;
    self->mField0x40 = self->mField0x28;
    self->mField0x2C = self->mField0x40;
    return gabi::call<u32>(0x02130294, gabi::ea(self) + 8u);
}

VERIFY(0x02123874, resetAndCall_02123874);
