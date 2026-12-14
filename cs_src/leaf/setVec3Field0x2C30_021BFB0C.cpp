#include "paintsplash.h"

struct Obj021BFB0C {
    u8 _pad0x2C30[0x2C30];
    be<f32> mField0x2C30;
    be<f32> mField0x2C34;
    be<f32> mField0x2C38;
};

PAINTSPLASH_OFFSET(Obj021BFB0C, mField0x2C30, 0x2C30);
PAINTSPLASH_OFFSET(Obj021BFB0C, mField0x2C34, 0x2C34);
PAINTSPLASH_OFFSET(Obj021BFB0C, mField0x2C38, 0x2C38);

static void setVec3At0x2C30_021BFB0C(Obj021BFB0C* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021BFB0C, void, self, x, y, z);
    self->mField0x2C30 = x; self->mField0x2C34 = y; self->mField0x2C38 = z;
}

VERIFY(0x021BFB0C, setVec3At0x2C30_021BFB0C);
