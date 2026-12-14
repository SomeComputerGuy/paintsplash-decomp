#include "paintsplash.h"

struct Owner0236788C {
    u8 _pad0x128[0x128];
    be<f32> mField0x128;
    be<f32> mField0x12C;
    be<f32> mField0x130;
};

PAINTSPLASH_OFFSET(Owner0236788C, mField0x128, 0x128);
PAINTSPLASH_OFFSET(Owner0236788C, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(Owner0236788C, mField0x130, 0x130);

static void setFloatFields0x128To0x130_0236788C(Owner0236788C* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x0236788C, void, self, firstValue, secondValue, thirdValue);
    self->mField0x128 = firstValue; self->mField0x12C = secondValue; self->mField0x130 = thirdValue;
}

VERIFY(0x0236788C, setFloatFields0x128To0x130_0236788C);
