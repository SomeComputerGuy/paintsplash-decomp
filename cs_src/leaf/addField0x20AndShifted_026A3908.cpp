#include "paintsplash.h"
#include "Class_026A3908.h"

static u32 addField0x20AndShifted_026A3908(Class_026A3908* self, u32 base, u32 value)
{
    PAINTSPLASH_FUNC(0x026A3908, u32, self, base, value);
    return base + self->field_0x20 + ((value << 4) & 0xFFFFFFF0u);
}

VERIFY(0x026A3908, addField0x20AndShifted_026A3908);
