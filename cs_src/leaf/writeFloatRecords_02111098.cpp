#include "paintsplash.h"
#include "Class_02111098.h"
#include "g_globals.h"

struct FloatValues02111098 {
    be<f32> mValues[3];
};

static void writeFloatRecords_02111098(Class_02111098* destination, FloatValues02111098* source)
{
    PAINTSPLASH_FUNC(0x02111098, void, destination, source);
    f32 global = g_100154C4.get();
    destination->field_0x0 = (f32)source->mValues[0]; destination->field_0x4 = global; destination->field_0x8 = global; destination->field_0xC = global; destination->field_0x10 = global; destination->field_0x14 = (f32)source->mValues[1]; destination->field_0x18 = global; destination->field_0x1C = global; destination->field_0x20 = global; destination->field_0x24 = global; destination->field_0x28 = (f32)source->mValues[2]; destination->field_0x2C = global;
}

VERIFY(0x02111098, writeFloatRecords_02111098);
