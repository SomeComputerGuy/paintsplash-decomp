#include "paintsplash.h"

struct Self023C4FE4 {
    u8 _pad0x40[0x40];
    be<f32> mField0x40;
    be<f32> mField0x44;
    be<f32> mField0x48;
    be<f32> mField0x4C;
};

PAINTSPLASH_OFFSET(Self023C4FE4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self023C4FE4, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Self023C4FE4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self023C4FE4, mField0x4C, 0x4C);

static void setFields0x40To0x4C_023C4FE4(Self023C4FE4* self, f32 firstValue, f32 secondValue, f32 thirdValue, f32 fourthValue)
{
    PAINTSPLASH_FUNC(0x023C4FE4, void, self, firstValue, secondValue, thirdValue, fourthValue);
    self->mField0x40 = firstValue; self->mField0x44 = secondValue; self->mField0x48 = thirdValue; self->mField0x4C = fourthValue;
}

VERIFY(0x023C4FE4, setFields0x40To0x4C_023C4FE4);
