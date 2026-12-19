#include "paintsplash.h"
#include "Class_100AFB58.h"

static u32 remainderAfterIncrement_02711588(Class_100AFB58* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02711588, u32, self, value);
    u32 divisor = self->field_0x8;
    u32 incremented = value + 1u;
    u32 quotient = divisor != 0u ? incremented / divisor : 0u;
    return incremented - quotient * divisor;
}

VERIFY(0x02711588, remainderAfterIncrement_02711588);
