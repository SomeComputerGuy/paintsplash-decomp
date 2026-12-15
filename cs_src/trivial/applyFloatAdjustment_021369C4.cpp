#include "paintsplash.h"

struct Holder021369C4 {
    u8 _pad0x3408[0x3408];
    be<u32> mField0x3408;
};

struct FloatHolder021369C4 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Holder021369C4, mField0x3408, 0x3408);
PAINTSPLASH_OFFSET(FloatHolder021369C4, mValue, 0x0);

static void applyFloatAdjustment_021369C4(Holder021369C4* self, FloatHolder021369C4* floatPtr, u32 argument, f32 floatArgument, f32 floatArgument2)
{
    PAINTSPLASH_FUNC(0x021369C4, void, self, floatPtr, argument, floatArgument, floatArgument2);
    u32 mid = gabi::load<u32>(gabi::load<u32>(0x100B5F40u & ~3u) + 0x7Cu);
    floatArgument = gabi::call<f32>(0x0212A6C4, mid, 0u, floatArgument, floatArgument2);
    f32 value = gabi::load<f32>(0x10017CFCu) - floatArgument;
    value = gabi::call<f32>(0x02413A18, value);
    if (self->mField0x3408.get() == 1)
        floatPtr->mValue = -floatPtr->mValue.get();
    gabi::call<void>(0x0241396C, floatPtr, argument, value);
}

VERIFY(0x021369C4, applyFloatAdjustment_021369C4);
