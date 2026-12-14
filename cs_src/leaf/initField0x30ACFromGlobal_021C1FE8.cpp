#include "paintsplash.h"

struct Object021C1FE8 {
    u8 _pad0x30AC[0x30AC];
    be<f32> mField0x30AC;
    be<u8> mField0x30B0;
};

PAINTSPLASH_OFFSET(Object021C1FE8, mField0x30AC, 0x30AC);
PAINTSPLASH_OFFSET(Object021C1FE8, mField0x30B0, 0x30B0);

static void initField0x30ACFromGlobal_021C1FE8(Object021C1FE8* self)
{
    PAINTSPLASH_FUNC(0x021C1FE8, void, self);
    self->mField0x30B0 = 0; self->mField0x30AC = gabi::load<f32>(0x10021370u);
}

VERIFY(0x021C1FE8, initField0x30ACFromGlobal_021C1FE8);
