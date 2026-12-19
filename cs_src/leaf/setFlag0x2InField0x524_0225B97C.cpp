#include "paintsplash.h"
#include "Class_0225B97C.h"

static void setFlag0x2InField0x524_0225B97C(Class_0225B97C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0225B97C, void, self, value);
    if (value == 0) {
        self->field_0x524 &= ~2u;
    } else {
        self->field_0x524 |= 2u;
    }
}

VERIFY(0x0225B97C, setFlag0x2InField0x524_0225B97C);
