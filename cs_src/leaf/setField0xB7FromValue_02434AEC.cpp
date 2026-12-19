#include "paintsplash.h"
#include "Class_02434AEC.h"

static void setField0xB7FromValue_02434AEC(Class_02434AEC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02434AEC, void, self, value);
    if (value == 0) {
        self->field_0xB7 = 0;
    } else if (value == 2) {
        self->field_0xB7 = 1;
    }
}

VERIFY(0x02434AEC, setField0xB7FromValue_02434AEC);
