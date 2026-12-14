#include "paintsplash.h"

struct Owner02321314 {
    u8 _pad0xB48[0xB48];
    be<f32> mField0xB48;
    be<f32> mField0xB4C;
};

PAINTSPLASH_OFFSET(Owner02321314, mField0xB48, 0xB48);
PAINTSPLASH_OFFSET(Owner02321314, mField0xB4C, 0xB4C);

static void setFloatFields0xB48And0xB4C_02321314(Owner02321314* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02321314, void, self, firstValue, secondValue);
    self->mField0xB48 = firstValue; self->mField0xB4C = secondValue;
}

VERIFY(0x02321314, setFloatFields0xB48And0xB4C_02321314);
