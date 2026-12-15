#include "paintsplash.h"

struct Inner022E1E4C {
    u8 _pad0x97C[0x97C];
    be<u32> mField0x97C;
};

struct Object022E1E4C {
    be<u32> mInner0x00;
};

PAINTSPLASH_OFFSET(Object022E1E4C, mInner0x00, 0x00);
PAINTSPLASH_OFFSET(Inner022E1E4C, mField0x97C, 0x97C);

static u32 callOnNestedFieldPlus0x100022E1E4C(Object022E1E4C* self)
{
    PAINTSPLASH_FUNC(0x022E1E4C, u32, self);
    Inner022E1E4C* inner = gabi::at<Inner022E1E4C>(self->mInner0x00);
    u32 result = gabi::call<u32>(0x022E5FAC, (u32)inner->mField0x97C + 0x100u, (u32)self->mInner0x00);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x022E1E4C, callOnNestedFieldPlus0x100022E1E4C);
