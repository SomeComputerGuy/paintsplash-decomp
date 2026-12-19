#include "paintsplash.h"
#include "Class_0271DB98.h"

static u32 setField0x4CAndReturnZero_0271DB98(Class_0271DB98* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0271DB98, u32, self, value);
    self->field_0x4C = value;
    return 0u;
}

VERIFY(0x0271DB98, setField0x4CAndReturnZero_0271DB98);
