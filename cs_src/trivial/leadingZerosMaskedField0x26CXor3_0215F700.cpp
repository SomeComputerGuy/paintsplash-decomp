#include "paintsplash.h"

struct Obj0215F700 {
    u8 _pad0x26C[0x26C];
    be<u32> mField0x26C;
};

PAINTSPLASH_OFFSET(Obj0215F700, mField0x26C, 0x26C);

static u32 leadingZerosMaskedField0x26CXor3_0215F700(Obj0215F700* self)
{
    PAINTSPLASH_FUNC(0x0215F700, u32, self);
    u32 value = self->mField0x26C ^ 0x0003u;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0215F700, leadingZerosMaskedField0x26CXor3_0215F700);
