#include "paintsplash.h"

struct Struct021BFEB8 {
    u8 _pad0x0[0x2C3C];
    be<f32> mField0x2C3C;
    be<f32> mField0x2C40;
    be<f32> mField0x2C44;
    be<f32> mField0x2C48;
    be<f32> mField0x2C4C;
    be<f32> mField0x2C50;
};

PAINTSPLASH_OFFSET(Struct021BFEB8, mField0x2C3C, 0x2C3C);
PAINTSPLASH_OFFSET(Struct021BFEB8, mField0x2C40, 0x2C40);
PAINTSPLASH_OFFSET(Struct021BFEB8, mField0x2C44, 0x2C44);
PAINTSPLASH_OFFSET(Struct021BFEB8, mField0x2C48, 0x2C48);
PAINTSPLASH_OFFSET(Struct021BFEB8, mField0x2C4C, 0x2C4C);
PAINTSPLASH_OFFSET(Struct021BFEB8, mField0x2C50, 0x2C50);

static void setVector_021BFEB8(Struct021BFEB8* self, u32 mode, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021BFEB8, void, self, mode, x, y, z);
    if (mode == 1) {
        self->mField0x2C48 = x; self->mField0x2C4C = y; self->mField0x2C50 = z;
    } else {
        self->mField0x2C3C = x; self->mField0x2C40 = y; self->mField0x2C44 = z;
    }
}

VERIFY(0x021BFEB8, setVector_021BFEB8);
