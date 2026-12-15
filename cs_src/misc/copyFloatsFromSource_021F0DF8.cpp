#include "paintsplash.h"

struct FloatTriple021F0DF8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct FloatSource021F0DF8 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
};

struct FloatHolder021F0DF8 {
    gptr<FloatSource021F0DF8> mSource;
};

PAINTSPLASH_OFFSET(FloatTriple021F0DF8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FloatTriple021F0DF8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FloatTriple021F0DF8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(FloatSource021F0DF8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(FloatSource021F0DF8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FloatSource021F0DF8, mField0x20, 0x20);

static void copyFloatsFromSource_021F0DF8(FloatTriple021F0DF8* self, FloatHolder021F0DF8* holder)
{
    PAINTSPLASH_FUNC(0x021F0DF8, void, self, holder);
    FloatSource021F0DF8* source = holder->mSource.get();
    f32 x = source->mField0x18, y = source->mField0x1C, z = source->mField0x20;
    self->mField0x4 = y, self->mField0x0 = x, self->mField0x8 = z;
}

VERIFY(0x021F0DF8, copyFloatsFromSource_021F0DF8);
