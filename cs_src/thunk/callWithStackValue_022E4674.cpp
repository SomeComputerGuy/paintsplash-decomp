#include "paintsplash.h"

struct StackValue022E4674 {
    be<u32> mValue;
};

struct Source022E4674 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Source022E4674, mField0x2C, 0x2C);

static u32 callWithStackValue_022E4674(Source022E4674* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022E4674, u32, self, value);
    gabi::FrameLocal<StackValue022E4674> slot(8);
    slot->mValue = value;
    return gabi::call<u32>(0x022EE248, slot.get(), (u32)self->mField0x2C);
}

VERIFY(0x022E4674, callWithStackValue_022E4674);
