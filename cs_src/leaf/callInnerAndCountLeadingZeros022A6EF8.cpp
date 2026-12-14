#include "paintsplash.h"

struct Inner022A6EF8 {
    u8 _pad0x2C[0x2C];
    gfn mFunction;
};

struct Holder022A6EF8 {
    u8 _pad0xC[0xC];
    gptr<Inner022A6EF8> mInner;
};

PAINTSPLASH_OFFSET(Inner022A6EF8, mFunction, 0x2C);
PAINTSPLASH_OFFSET(Holder022A6EF8, mInner, 0xC);

static u32 callInnerAndCountLeadingZeros022A6EF8(Holder022A6EF8* self)
{
    PAINTSPLASH_FUNC(0x022A6EF8, u32, self);
    u32 function = self->mInner->mFunction.get();
    u32 xored = gabi::call_ptr<u32>(function, self) ^ 1u;
    u32 leadingZeros = xored != 0u ? (u32)__builtin_clz(xored) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022A6EF8, callInnerAndCountLeadingZeros022A6EF8);
