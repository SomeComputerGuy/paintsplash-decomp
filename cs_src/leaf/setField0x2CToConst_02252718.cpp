#include "paintsplash.h"

struct Object02252718 {
    be<s32> mField0x0;
    u8 _pad0x4[0x28];
    be<f32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02252718, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02252718, mField0x2C, 0x2C);

static void setField0x2CToConst_02252718(Object02252718* self)
{
    PAINTSPLASH_FUNC(0x02252718, void, self);
    if (self->mField0x0 == 1) return;
    self->mField0x2C = gabi::load<f32>(0x10029F6Cu);
}

VERIFY(0x02252718, setField0x2CToConst_02252718);
