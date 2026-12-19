#include "paintsplash.h"
#include "Class_02380B00.h"

static void setField0x50_02380B00(Class_02380B00* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02380B00, void, self, value);
    if ((u32)self->field_0x50 == value) {
        return;
    }
    self->field_0x50 = value, self->field_0x44 = 1;
}

VERIFY(0x02380B00, setField0x50_02380B00);
