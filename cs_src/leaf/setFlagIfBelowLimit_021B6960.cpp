#include "paintsplash.h"

struct Object021B6960 {
    u8 _pad0x1EC[0x1EC];
    be<f32> mValue0x1EC;
    u8 _pad0x1F0[0x14];
    be<u32> mFlags0x204;
};

PAINTSPLASH_OFFSET(Object021B6960, mValue0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Object021B6960, mFlags0x204, 0x204);

static void setFlagIfBelowLimit_021B6960(Object021B6960* self)
{
    PAINTSPLASH_FUNC(0x021B6960, void, self);
    if (self->mValue0x1EC > gabi::load<f32>(0x10020E18u)) return;
    self->mFlags0x204 |= 0x40u;
}

VERIFY(0x021B6960, setFlagIfBelowLimit_021B6960);
