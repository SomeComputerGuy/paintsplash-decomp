#include "paintsplash.h"

struct Obj0229D658 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
    be<f32> mField0x2C;
};

PAINTSPLASH_OFFSET(Obj0229D658, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Obj0229D658, mField0x2C, 0x2C);

static void setFloatFields0x28And0x2C_0229D658(Obj0229D658* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0229D658, void, self, value);
    self->mField0x28 = value; self->mField0x2C = gabi::load<f32>(0x1002C610u);
}

VERIFY(0x0229D658, setFloatFields0x28And0x2C_0229D658);
