#include "paintsplash.h"

struct Obj021C1728 {
    u8 _pad0x3260[0x3260];
    be<f32> mField0x3260;
    be<f32> mField0x3264;
    be<f32> mField0x3268;
};

PAINTSPLASH_OFFSET(Obj021C1728, mField0x3260, 0x3260);
PAINTSPLASH_OFFSET(Obj021C1728, mField0x3264, 0x3264);
PAINTSPLASH_OFFSET(Obj021C1728, mField0x3268, 0x3268);

static void setVec3At0x3260_021C1728(Obj021C1728* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021C1728, void, self, x, y, z);
    self->mField0x3260 = x; self->mField0x3264 = y; self->mField0x3268 = z;
}

VERIFY(0x021C1728, setVec3At0x3260_021C1728);
