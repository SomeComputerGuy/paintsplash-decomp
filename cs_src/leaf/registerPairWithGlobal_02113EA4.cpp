#include "paintsplash.h"

struct Self02113EA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct PairStack02113EA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self02113EA4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02113EA4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(PairStack02113EA4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairStack02113EA4, mField0x4, 0x4);

static u32 registerPairWithGlobal_02113EA4(Self02113EA4* self)
{
    PAINTSPLASH_FUNC(0x02113EA4, u32, self);
    gabi::Local<PairStack02113EA4> stack;
    stack->mField0x0 = self->mField0x0,
    stack->mField0x4 = self->mField0x4;
    return gabi::call<u32>(0x0211CB34, gabi::load<u32>(0x100B5F3Cu), stack.get(), 1u);
}

VERIFY(0x02113EA4, registerPairWithGlobal_02113EA4);
