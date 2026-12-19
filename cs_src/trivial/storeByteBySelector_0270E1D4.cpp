#include "paintsplash.h"
#include "Class_0270DAA8.h"

static void storeByteBySelector_0270E1D4(Class_0270DAA8* self, u32 selector, u32 value)
{
    PAINTSPLASH_FUNC(0x0270E1D4, void, self, selector, value);
    if (selector == 2u) {
        self->field_0x55 = (u8)value;
        return;
    }
    if (selector == 3u) {
        self->field_0x56 = (u8)value;
        return;
    }
}

VERIFY(0x0270E1D4, storeByteBySelector_0270E1D4);
