#include "paintsplash.h"
#include "Class_020489AC.h"

static u32 compareWithField0x44_020489AC(Class_020489AC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020489AC, u32, self, value);
    return value >= self->field_0x44 ? 0u : 1u;
}

VERIFY(0x020489AC, compareWithField0x44_020489AC);
