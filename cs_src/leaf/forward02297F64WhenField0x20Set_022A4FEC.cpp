#include "paintsplash.h"
#include "Class_022A4FEC.h"

static void forward02297F64WhenField0x20Set_022A4FEC(Class_022A4FEC* self)
{
    PAINTSPLASH_FUNC(0x022A4FEC, void, self);
    u32 target = self->field_0x1C;
    if (self->field_0x20 == 0) {
        return;
    }
    gabi::call<void>(0x02297F64, target);
}

VERIFY(0x022A4FEC, forward02297F64WhenField0x20Set_022A4FEC);
