#include "paintsplash.h"

struct Obj02371C5C {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
    be<f32> mField0x50;
};

PAINTSPLASH_OFFSET(Obj02371C5C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj02371C5C, mField0x50, 0x50);

static void setFloatFields0x4CAnd0x50_02371C5C(Obj02371C5C* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02371C5C, void, self, first, second);
    self->mField0x4C = first; self->mField0x50 = second;
}

VERIFY(0x02371C5C, setFloatFields0x4CAnd0x50_02371C5C);
