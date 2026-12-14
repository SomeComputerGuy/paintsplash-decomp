#include "paintsplash.h"

struct Obj021BFAE0 {
    u8 _pad0x2C24[0x2C24];
    be<f32> mField0x2C24;
    be<f32> mField0x2C28;
    be<f32> mField0x2C2C;
};

PAINTSPLASH_OFFSET(Obj021BFAE0, mField0x2C24, 0x2C24);
PAINTSPLASH_OFFSET(Obj021BFAE0, mField0x2C28, 0x2C28);
PAINTSPLASH_OFFSET(Obj021BFAE0, mField0x2C2C, 0x2C2C);

static void setVec3At0x2C24_021BFAE0(Obj021BFAE0* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021BFAE0, void, self, x, y, z);
    self->mField0x2C24 = x; self->mField0x2C28 = y; self->mField0x2C2C = z;
}

VERIFY(0x021BFAE0, setVec3At0x2C24_021BFAE0);
