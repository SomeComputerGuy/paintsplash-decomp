#include "paintsplash.h"
#include "Class_0223D618.h"

static void call022442A8WithField0x37C_0223D618(Class_0223D618* self)
{
    PAINTSPLASH_FUNC(0x0223D618, void, self);
    u32 field0x37C = self->field_0x37C;
    if (field0x37C == 0 || self->field_0x1EC == 0) return;
    gabi::call<void>(0x022442A8, field0x37C);
}

VERIFY(0x0223D618, call022442A8WithField0x37C_0223D618);
