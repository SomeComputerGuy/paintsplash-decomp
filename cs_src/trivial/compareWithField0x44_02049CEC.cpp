#include "paintsplash.h"
#include "Class_02049CEC.h"

static u32 compareWithField0x44_02049CEC(Class_02049CEC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02049CEC, u32, self, value);
    return value >= self->field_0x44 ? 0u : 1u;
}

VERIFY(0x02049CEC, compareWithField0x44_02049CEC);
