#include "paintsplash.h"

struct Owner024314E8 {
    u8 _pad0x290[0x290];
    be<f32> mField0x290;
    be<f32> mField0x294;
};

PAINTSPLASH_OFFSET(Owner024314E8, mField0x290, 0x290);
PAINTSPLASH_OFFSET(Owner024314E8, mField0x294, 0x294);

static void setFloatFields0x290And0x294_024314E8(Owner024314E8* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x024314E8, void, self, firstValue, secondValue);
    self->mField0x290 = firstValue; self->mField0x294 = secondValue;
}

VERIFY(0x024314E8, setFloatFields0x290And0x294_024314E8);
