#include "paintsplash.h"
#include "Class_100217F8.h"

static void resetObject021C724C(Class_100217F8* self)
{
    PAINTSPLASH_FUNC(0x021C724C, void, self);
    gabi::call<void>(0x021C6FAC, self);
    if (self->field_0xE7 != 0) {
        u32 field = self->field_0x98;
        if (field != 0) gabi::call<void>(0x021C88D4, field);
        self->field_0xE7 = 0;
    } else {
        gabi::call<void>(0x021C70D4, self);
        u32 field = self->field_0x98;
        if (field != 0) gabi::call<void>(0x021C88D4, field);
    }
}

VERIFY(0x021C724C, resetObject021C724C);
