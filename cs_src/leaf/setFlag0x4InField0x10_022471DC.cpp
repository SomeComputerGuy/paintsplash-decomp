#include "paintsplash.h"
#include "Class_022471DC.h"

static void setFlag0x4InField0x10_022471DC(Class_022471DC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022471DC, void, self, value);
    if (value == 0) {
        self->field_0x10 &= ~4u;
    } else {
        self->field_0x10 |= 4u;
    }
}

VERIFY(0x022471DC, setFlag0x4InField0x10_022471DC);
