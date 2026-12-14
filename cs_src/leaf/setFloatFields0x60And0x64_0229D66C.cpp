#include "paintsplash.h"

struct Obj0229D66C {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
    be<f32> mField0x64;
};

PAINTSPLASH_OFFSET(Obj0229D66C, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Obj0229D66C, mField0x64, 0x64);

static void setFloatFields0x60And0x64_0229D66C(Obj0229D66C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0229D66C, void, self, value);
    self->mField0x60 = value; self->mField0x64 = gabi::load<f32>(0x1002C610u);
}

VERIFY(0x0229D66C, setFloatFields0x60And0x64_0229D66C);
