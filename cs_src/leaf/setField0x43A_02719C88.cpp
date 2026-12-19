#include "paintsplash.h"
#include "Class_02719C88.h"

static u32 setField0x43A_02719C88(Class_02719C88* self, s32 value)
{
    PAINTSPLASH_FUNC(0x02719C88, u32, self, value);
    u8 current = self->field_0x43A.get();
    if (current == 0u || current == 0xFFu || value != 0) {
        self->field_0x43A = (u8)value;
    } else {
        self->field_0x43A = 0xFFu;
    }
    return 0u;
}

VERIFY(0x02719C88, setField0x43A_02719C88);
