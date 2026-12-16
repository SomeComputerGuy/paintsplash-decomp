#include "paintsplash.h"

struct Fields02610B84 {
    u8 _pad0x20[0x20];
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
    be<f32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Fields02610B84, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Fields02610B84, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Fields02610B84, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Fields02610B84, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Fields02610B84, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Fields02610B84, mField0x34, 0x34);

static u32 initializeFieldsAndTailCall_02610B84(Fields02610B84* self)
{
    PAINTSPLASH_FUNC(0x02610B84, u32, self);
    f32 limit = gabi::load<f32>(0x1008F000u);
    if (self->mField0x2C != limit) {
        f32 next = self->mField0x30, constant = gabi::load<f32>(0x1008F988u);
        self->mField0x34 = 4u, self->mField0x20 = limit, self->mField0x28 = next, self->mField0x24 = constant, self->mField0x2C = limit;
    }
    f32 tail = gabi::load<f32>(0x1008F008u);
    return gabi::call<u32>(0x025A1B34, 0x1008F98Cu, 0x1008F990u, 0u, 0x21u, limit, limit, tail);
}

VERIFY(0x02610B84, initializeFieldsAndTailCall_02610B84);
