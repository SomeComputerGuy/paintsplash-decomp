#include "paintsplash.h"

struct Obj02305BE8 {
    u8 _opaque;
};

struct Float3_02305BE8 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

static u32 loadFloat3AndCall0230578C_02305BE8(Obj02305BE8* self, u32 argument, Float3_02305BE8* values)
{
    PAINTSPLASH_FUNC(0x02305BE8, u32, self, argument, values);
    return gabi::call<u32>(0x0230578C, self, argument, values->mX.get(), values->mY.get(), values->mZ.get());
}

VERIFY(0x02305BE8, loadFloat3AndCall0230578C_02305BE8);
