#include "paintsplash.h"

struct LargeObject0264FEF8 {
    u8 _pad0x16E8[0x16E8];
    be<u32> mField0x16E8;
    be<f32> mField0x16EC;
    be<f32> mField0x16F0;
    be<u8> mField0x16F4;
};

PAINTSPLASH_OFFSET(LargeObject0264FEF8, mField0x16E8, 0x16E8);
PAINTSPLASH_OFFSET(LargeObject0264FEF8, mField0x16EC, 0x16EC);
PAINTSPLASH_OFFSET(LargeObject0264FEF8, mField0x16F0, 0x16F0);
PAINTSPLASH_OFFSET(LargeObject0264FEF8, mField0x16F4, 0x16F4);

static void setFieldsAndCallTarget_0264FEF8(LargeObject0264FEF8* self, u32 value, u8 flag, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x0264FEF8, void, self, value, flag, firstFloat, secondFloat);
    self->mField0x16E8 = value, self->mField0x16F4 = flag, self->mField0x16F0 = secondFloat, self->mField0x16EC = firstFloat;
    gabi::call<void>(0x0264EFAC, self, 1u);
}

VERIFY(0x0264FEF8, setFieldsAndCallTarget_0264FEF8);
