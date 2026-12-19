#include "paintsplash.h"
#include "Class_024367DC.h"

static void setField0xB9FromValue_024367DC(Class_024367DC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024367DC, void, self, value);
    if (value == 0) {
        self->field_0xB9 = 0;
    } else if (value == 2) {
        self->field_0xB9 = 1;
    }
}

VERIFY(0x024367DC, setField0xB9FromValue_024367DC);
