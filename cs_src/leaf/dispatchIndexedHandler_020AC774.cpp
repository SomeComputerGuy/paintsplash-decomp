#include "paintsplash.h"

struct Self020AC774 {
    u8 _pad0x2C[0x2C];
    be<u8> mField0x2C;
    u8 _pad0x30[0x30 - 0x2C - 1];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Self020AC774, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self020AC774, mField0x30, 0x30);

static u32 dispatchIndexedHandler_020AC774(Self020AC774* self)
{
    PAINTSPLASH_FUNC(0x020AC774, u32, self);
    u32 index = gabi::call<u32>(0x020A7684, gabi::ea(self) + 0x10u);
    if ((s32)index <= 2) return index;
    u32 secondIndex = gabi::call<u32>(0x020A7684, gabi::ea(self) + 0x10u);
    u32 rotated = ((secondIndex << 2) | (secondIndex >> 30)) & 0xFFFFFFFCu;
    u32 result = gabi::call_ptr<u32>(gabi::load<u32>(0x100B3334u & 0xFFFFFFFCu), rotated);
    self->mField0x30 = result; self->mField0x2C = 1u;
    return result;
}

VERIFY(0x020AC774, dispatchIndexedHandler_020AC774);
