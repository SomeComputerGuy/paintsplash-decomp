#include "paintsplash.h"

struct Object022EC214 {
    u8 _pad0xB48[0xB48];
    be<f32> mField0xB48;
};

PAINTSPLASH_OFFSET(Object022EC214, mField0xB48, 0xB48);

static f32 getField0xB48OrFallback_022EC214(Object022EC214* self)
{
    PAINTSPLASH_FUNC(0x022EC214, f32, self);
    f32 value = self->mField0xB48;
    if (value < gabi::load<f32>(0x10034100u)) value = gabi::load<f32>(0x10034174u);
    return value;
}

VERIFY(0x022EC214, getField0xB48OrFallback_022EC214);
