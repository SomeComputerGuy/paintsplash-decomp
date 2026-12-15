#include "paintsplash.h"

struct ResetObj02121100 {
    u8 _pad0x9[9];
    be<u8> mField0x9;
    u8 _pad0xA[0x16];
    be<u32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
};

PAINTSPLASH_OFFSET(ResetObj02121100, mField0x9, 9);
PAINTSPLASH_OFFSET(ResetObj02121100, mField0x20, 0x20);
PAINTSPLASH_OFFSET(ResetObj02121100, mField0x24, 0x24);
PAINTSPLASH_OFFSET(ResetObj02121100, mField0x28, 0x28);

static void resetFieldsOnce_02121100(ResetObj02121100* self)
{
    PAINTSPLASH_FUNC(0x02121100, void, self);
    if (self->mField0x9 == 0) {
        return;
    }
    if ((s32)self->mField0x20 != 1) {
        return;
    }
    self->mField0x20 = 0; f32 value = gabi::load<f32>(0x1001659Cu); self->mField0x28 = value; self->mField0x24 = value;
}

VERIFY(0x02121100, resetFieldsOnce_02121100);
