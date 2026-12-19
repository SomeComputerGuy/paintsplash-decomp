#include "paintsplash.h"
#include "Class_022524A4.h"

static void setHighBits_022524A4(Class_022524A4* self, u32 value, u32 flag)
{
    PAINTSPLASH_FUNC(0x022524A4, void, self, value, flag);
    if (flag != 0) {
        self->field_0x10 |= value & 0xFFFF0000u;
    } else {
        self->field_0x10 &= ~(value & 0xFFFF0000u);
    }
}

VERIFY(0x022524A4, setHighBits_022524A4);
