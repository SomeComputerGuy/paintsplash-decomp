#include "paintsplash.h"

struct Owner025EC8E4 {
    u8 _pad0x1A08[0x1A08];
    be<f32> mField0x1A08;
    be<f32> mField0x1A0C;
    be<f32> mField0x1A10;
};

PAINTSPLASH_OFFSET(Owner025EC8E4, mField0x1A08, 0x1A08);
PAINTSPLASH_OFFSET(Owner025EC8E4, mField0x1A0C, 0x1A0C);
PAINTSPLASH_OFFSET(Owner025EC8E4, mField0x1A10, 0x1A10);

static void setFloatFields0x1A08To0x1A10_025EC8E4(Owner025EC8E4* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x025EC8E4, void, self, firstValue, secondValue, thirdValue);
    self->mField0x1A08 = firstValue; self->mField0x1A0C = secondValue; self->mField0x1A10 = thirdValue;
}

VERIFY(0x025EC8E4, setFloatFields0x1A08To0x1A10_025EC8E4);
