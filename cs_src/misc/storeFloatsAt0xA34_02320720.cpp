#include "paintsplash.h"

struct Obj02320720 {
    u8 _pad0xA34[0xA34];
    be<f32> mField0xA34;
    be<f32> mField0xA38;
    be<f32> mField0xA3C;
};

PAINTSPLASH_OFFSET(Obj02320720, mField0xA34, 0xA34);
PAINTSPLASH_OFFSET(Obj02320720, mField0xA38, 0xA38);
PAINTSPLASH_OFFSET(Obj02320720, mField0xA3C, 0xA3C);

static void storeFloatsAt0xA3402320720(Obj02320720* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x02320720, void, self, x, y, z);
    self->mField0xA34 = x, self->mField0xA38 = y, self->mField0xA3C = z;
}
VERIFY(0x02320720, storeFloatsAt0xA3402320720);
