#include "paintsplash.h"
#include "Class_0245FE38.h"

struct FloatSource021F0DF8 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
};

struct FloatHolder021F0DF8 {
    gptr<FloatSource021F0DF8> mSource;
};

PAINTSPLASH_OFFSET(FloatSource021F0DF8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(FloatSource021F0DF8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FloatSource021F0DF8, mField0x20, 0x20);

static void copyFloatsFromSource_021F0DF8(Class_0245FE38* self, FloatHolder021F0DF8* holder)
{
    PAINTSPLASH_FUNC(0x021F0DF8, void, self, holder);
    FloatSource021F0DF8* source = holder->mSource.get();
    f32 x = source->mField0x18, y = source->mField0x1C, z = source->mField0x20;
    self->field_0x4 = y, self->field_0x0 = x, self->field_0x8 = z;
}

VERIFY(0x021F0DF8, copyFloatsFromSource_021F0DF8);
