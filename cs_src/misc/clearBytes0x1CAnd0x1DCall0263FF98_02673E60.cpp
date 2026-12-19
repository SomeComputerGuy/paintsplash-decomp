#include "paintsplash.h"
#include "Class_02673E60.h"

static u32 clearBytes0x1CAnd0x1DCall0263FF98_02673E60(Class_02673E60* self)
{
    PAINTSPLASH_FUNC(0x02673E60, u32, self);
    self->field_0x1C = 0;
    u32 result = gabi::call<u32>(0x0263FF98, self->field_0x0.get(), 0u, 4u);
    self->field_0x1D = 0;
    return result;
}

VERIFY(0x02673E60, clearBytes0x1CAnd0x1DCall0263FF98_02673E60);
