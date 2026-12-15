#include "paintsplash.h"

struct FloatValue0269EA44 {
    be<f32> mValue;
};

struct FloatFieldHolder0269EA44 {
    gptr<FloatValue0269EA44> mField0x00;
    u8 _pad0x04[0x1C - 0x04];
    be<u32> mField0x1C;
    be<s32> mField0x20;
    be<s32> mField0x24;
    be<f32> mField0x28;
    be<u32> mField0x2C;
    u8 _pad0x30[0x3C - 0x30];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(FloatFieldHolder0269EA44, mField0x00, 0x00);
PAINTSPLASH_OFFSET(FloatFieldHolder0269EA44, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FloatFieldHolder0269EA44, mField0x20, 0x20);
PAINTSPLASH_OFFSET(FloatFieldHolder0269EA44, mField0x24, 0x24);
PAINTSPLASH_OFFSET(FloatFieldHolder0269EA44, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FloatFieldHolder0269EA44, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FloatFieldHolder0269EA44, mField0x3C, 0x3C);

static void syncFloatField_0269EA44(FloatFieldHolder0269EA44* self)
{
    PAINTSPLASH_FUNC(0x0269EA44, void, self);
    if (self->mField0x28 == (f32)self->mField0x00->mValue) {
        return;
    }
    if (self->mField0x24 > 0 && self->mField0x24 <= self->mField0x20) {
        gabi::call<void>(0x0269E8FC, (u32)self->mField0x3C, (u32)self->mField0x2C, (u32)self->mField0x1C, self->mField0x00->mValue.get());
    } else {
        gabi::call<void>(0x0269E994, (u32)self->mField0x3C, (u32)self->mField0x2C, self->mField0x00->mValue.get());
    }
    self->mField0x28 = self->mField0x00->mValue;
}

VERIFY(0x0269EA44, syncFloatField_0269EA44);
