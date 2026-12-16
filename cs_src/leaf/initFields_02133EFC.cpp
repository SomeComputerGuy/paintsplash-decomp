#include "paintsplash.h"

struct Fields02133EFC {
    u8 _pad0x0[0x120];
    be<u32> mField0x120;
    u8 _pad0x124[0xC];
    be<f32> mField0x130;
    u8 _pad0x134[0x20];
    be<f32> mField0x154;
    be<f32> mField0x158;
    be<f32> mField0x15C;
    u8 _pad0x160[0x54];
    be<f32> mField0x1B4;
    be<f32> mField0x1B8;
    be<f32> mField0x1BC;
};

PAINTSPLASH_OFFSET(Fields02133EFC, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Fields02133EFC, mField0x130, 0x130);
PAINTSPLASH_OFFSET(Fields02133EFC, mField0x154, 0x154);
PAINTSPLASH_OFFSET(Fields02133EFC, mField0x15C, 0x15C);
PAINTSPLASH_OFFSET(Fields02133EFC, mField0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(Fields02133EFC, mField0x1BC, 0x1BC);

static void initFields_02133EFC(Fields02133EFC* self)
{
    PAINTSPLASH_FUNC(0x02133EFC, void, self);
    f32 value = gabi::load<f32>(0x10017B78u);
    self->mField0x1B8 = self->mField0x130, self->mField0x1BC = value, self->mField0x15C = value, self->mField0x1B4 = value, self->mField0x154 = value, self->mField0x158 = value, self->mField0x120 = self->mField0x120 & 0xFFFFFE9Fu;
}

VERIFY(0x02133EFC, initFields_02133EFC);
