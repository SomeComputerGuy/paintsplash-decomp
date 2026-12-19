#include "paintsplash.h"
#include "Class_1003C790.h"

static void setValue0xCIfGreater_023865B4(Class_1003C790* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023865B4, void, self, value);
    u32 current = self->field_0xC.get();
    u32 difference = value - current;
    if (difference != 0 && difference <= value)
        self->field_0xC = value;
}

VERIFY(0x023865B4, setValue0xCIfGreater_023865B4);
