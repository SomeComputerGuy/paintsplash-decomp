#include "paintsplash.h"

struct Obj0223A060 {
    u8 _pad0x58[0x58];
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

PAINTSPLASH_OFFSET(Obj0223A060, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj0223A060, mField0x5C, 0x5C);

static void setFields0x58And0x5C_0223A060(Obj0223A060* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x0223A060, void, self, firstValue, secondValue);
    self->mField0x58 = firstValue; self->mField0x5C = secondValue;
}

VERIFY(0x0223A060, setFields0x58And0x5C_0223A060);
