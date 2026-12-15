#include "paintsplash.h"

struct FloatValues02111098 {
    be<f32> mValues[3];
};

struct FloatRecord02111098 {
    be<f32> mField0x00;
    be<f32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
};

PAINTSPLASH_SIZE(FloatRecord02111098, 0x30);
PAINTSPLASH_OFFSET(FloatRecord02111098, mField0x28, 0x28);

static void writeFloatRecords_02111098(FloatRecord02111098* destination, FloatValues02111098* source)
{
    PAINTSPLASH_FUNC(0x02111098, void, destination, source);
    f32 global = gabi::load<f32>(0x100154C4u);
    destination->mField0x00 = (f32)source->mValues[0]; destination->mField0x04 = global; destination->mField0x08 = global; destination->mField0x0C = global; destination->mField0x10 = global; destination->mField0x14 = (f32)source->mValues[1]; destination->mField0x18 = global; destination->mField0x1C = global; destination->mField0x20 = global; destination->mField0x24 = global; destination->mField0x28 = (f32)source->mValues[2]; destination->mField0x2C = global;
}

VERIFY(0x02111098, writeFloatRecords_02111098);
