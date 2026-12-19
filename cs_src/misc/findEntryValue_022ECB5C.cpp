#include "paintsplash.h"
#include "Class_022ECB5C.h"

static u32 findEntryValue_022ECB5C(Class_022ECB5C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022ECB5C, u32, self, value);
    u32 entry = self->field_0xB0.get() + self->field_0xAC.get() * 0x1A4u + 0x20;
    if (value == 0) {
        return 0;
    }
    for (u32 i = 0; i < 0x60; ++i) {
        entry += 4;
        if (gabi::at<be<u32>>(entry)->get() == value) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x022ECB5C, findEntryValue_022ECB5C);
