#include "paintsplash.h"
#include "Class_0246ABF8.h"

struct FloatSource0246ABF8 {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
    be<f32> mFloat0x20;
};

static void copyFloatBlock_0246ABF8(Class_0246ABF8* destination, FloatSource0246ABF8* source)
{
    PAINTSPLASH_FUNC(0x0246ABF8, void, destination, source);
    destination->field_0x0 = source->mFloat0x0,
    destination->field_0x4 = source->mFloat0x4,
    destination->field_0x8 = source->mFloat0x8,
    destination->field_0x10 = source->mFloat0xC,
    destination->field_0x14 = source->mFloat0x10,
    destination->field_0x18 = source->mFloat0x14,
    destination->field_0x20 = source->mFloat0x18,
    destination->field_0x24 = source->mFloat0x1C,
    destination->field_0x28 = source->mFloat0x20;
}

VERIFY(0x0246ABF8, copyFloatBlock_0246ABF8);
