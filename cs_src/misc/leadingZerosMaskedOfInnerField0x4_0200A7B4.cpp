#include "paintsplash.h"

struct Inner0200A7B4 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct Obj0200A7B4 {
    u8 _pad0xC[0xC];
    gptr<Inner0200A7B4> mField0xC;
};

PAINTSPLASH_OFFSET(Inner0200A7B4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0200A7B4, mField0xC, 0xC);

static u32 leadingZerosMaskedOfInnerField0x4_0200A7B4(Obj0200A7B4* self)
{
    PAINTSPLASH_FUNC(0x0200A7B4, u32, self);
    u32 value = self->mField0xC->mField0x4;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0200A7B4, leadingZerosMaskedOfInnerField0x4_0200A7B4);
