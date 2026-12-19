#include "paintsplash.h"
#include "Class_022682D4.h"

static u32 setFieldCapped022682D4(Class_022682D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022682D4, u32, self, value);
    u32 result = self->field_0x944;
    if (result != value) {
        result = gabi::call<u32>(0x02259A04, result, 3u);
        self->field_0x944 = value;
    }
    return result;
}

VERIFY(0x022682D4, setFieldCapped022682D4);
