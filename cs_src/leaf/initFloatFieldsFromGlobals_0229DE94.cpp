#include "paintsplash.h"

struct FloatFields0229DE94 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatFields0229DE94, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatFields0229DE94, mField0x10, 0x10);

static void initFloatFieldsFromGlobals_0229DE94(FloatFields0229DE94* self)
{
    PAINTSPLASH_FUNC(0x0229DE94, void, self);
    self->mField0xC = gabi::load<f32>(0x100B4C4Cu); self->mField0x10 = gabi::load<f32>(0x100B4C50u);
}

VERIFY(0x0229DE94, initFloatFieldsFromGlobals_0229DE94);
