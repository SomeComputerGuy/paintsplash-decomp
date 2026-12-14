#include "paintsplash.h"

struct RotatingField021DF4C0 {
    u8 _pad0x44E0[0x44E0];
    be<u32> mField0x44E0;
};

PAINTSPLASH_OFFSET(RotatingField021DF4C0, mField0x44E0, 0x44E0);

static void rotateFieldAndSetFlag_021DF4C0(RotatingField021DF4C0* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x021DF4C0, void, self, flag);
    u32 value = self->mField0x44E0;
    value = (value << 1) | (value >> 31);
    value &= ~1u;
    self->mField0x44E0 = value;
    if (flag != 0) self->mField0x44E0 = value | 1u;
}

VERIFY(0x021DF4C0, rotateFieldAndSetFlag_021DF4C0);
