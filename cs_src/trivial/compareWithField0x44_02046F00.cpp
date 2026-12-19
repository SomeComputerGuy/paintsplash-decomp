#include "paintsplash.h"
#include "Class_02046F00.h"

static u32 compareWithField0x44_02046F00(Class_02046F00* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02046F00, u32, self, value);
    return value >= self->field_0x44 ? 0u : 1u;
}

VERIFY(0x02046F00, compareWithField0x44_02046F00);
