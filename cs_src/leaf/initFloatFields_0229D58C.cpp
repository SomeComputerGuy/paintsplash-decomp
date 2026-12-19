#include "paintsplash.h"
#include "g_globals.h"

struct FloatFields0229D58C {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
    u8 _pad0x2C[0x2C - 0x24 - 4];
    be<f32> mField0x2C;
    be<f32> mField0x30;
    u8 _pad0x50[0x50 - 0x30 - 4];
    be<f32> mField0x50;
};

PAINTSPLASH_OFFSET(FloatFields0229D58C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(FloatFields0229D58C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FloatFields0229D58C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(FloatFields0229D58C, mField0x50, 0x50);

static void initFloatFields_0229D58C(FloatFields0229D58C* self)
{
    PAINTSPLASH_FUNC(0x0229D58C, void, self);
    f32 value = self->mField0x30; f32 global = g_1002BD20.get(); self->mField0x2C = value; self->mField0x50 = global; self->mField0x24 = value;
}

VERIFY(0x0229D58C, initFloatFields_0229D58C);
