#include "paintsplash.h"
#include "Class_02268320.h"

static u32 setFieldCapped02268320(Class_02268320* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02268320, u32, self, value);
    u32 result = self->field_0x948;
    if (result != value) {
        result = gabi::call<u32>(0x0227229C, result, 3u);
        self->field_0x948 = value;
    }
    return result;
}

VERIFY(0x02268320, setFieldCapped02268320);
