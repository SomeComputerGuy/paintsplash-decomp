#include "paintsplash.h"

struct FloatFields02698F80 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
    be<f32> mFourth0xC;
    be<u32> mValue0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatFields02698F80, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(FloatFields02698F80, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(FloatFields02698F80, mThird0x8, 0x8);
PAINTSPLASH_OFFSET(FloatFields02698F80, mFourth0xC, 0xC);
PAINTSPLASH_OFFSET(FloatFields02698F80, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(FloatFields02698F80, mField0x14, 0x14);

static void initFloatFields_02698F80(FloatFields02698F80* self, u32 value, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02698F80, void, self, value, second, third);
    self->mSecond0x4 = second; f32 first = gabi::load<f32>(0x1009EC78u); self->mField0x14 = 0u; self->mFirst0x0 = first; self->mThird0x8 = third; f32 fourth = gabi::load<f32>(0x1009EC7Cu); self->mValue0x10 = value; self->mFourth0xC = fourth;
}

VERIFY(0x02698F80, initFloatFields_02698F80);
