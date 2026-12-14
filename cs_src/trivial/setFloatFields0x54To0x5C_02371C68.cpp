#include "paintsplash.h"

struct Obj02371C68 {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

PAINTSPLASH_OFFSET(Obj02371C68, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj02371C68, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj02371C68, mField0x5C, 0x5C);

static void setFloatFields0x54To0x5C_02371C68(Obj02371C68* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02371C68, void, self, first, second, third);
    self->mField0x58 = second; self->mField0x5C = third; self->mField0x54 = first;
}

VERIFY(0x02371C68, setFloatFields0x54To0x5C_02371C68);
