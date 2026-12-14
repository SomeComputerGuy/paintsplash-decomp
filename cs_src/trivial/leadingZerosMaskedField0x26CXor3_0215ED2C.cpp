#include "paintsplash.h"

struct Obj0215ED2C {
    u8 _pad0x26C[0x26C];
    be<u32> mField0x26C;
};

PAINTSPLASH_OFFSET(Obj0215ED2C, mField0x26C, 0x26C);

static u32 leadingZerosMaskedField0x26CXor3_0215ED2C(Obj0215ED2C* self)
{
    PAINTSPLASH_FUNC(0x0215ED2C, u32, self);
    u32 value = self->mField0x26C ^ 0x0003u;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0215ED2C, leadingZerosMaskedField0x26CXor3_0215ED2C);
