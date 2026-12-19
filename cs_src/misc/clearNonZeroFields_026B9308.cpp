#include "paintsplash.h"
#include "Class_026B9308.h"

static void clearNonZeroFields_026B9308(Class_026B9308* self)
{
    PAINTSPLASH_FUNC(0x026B9308, void, self);
    if ((u32)self->field_0x0 != 0u) {
        gabi::call<void>(0x026B8BA4, (u32)self->field_0x0, 0u);
        self->field_0x0 = 0u;
    }
    if ((u32)self->field_0x4 != 0u) {
        gabi::call<void>(0x026B8BA4, (u32)self->field_0x4, 0u);
        self->field_0x4 = 0u;
    }
}

VERIFY(0x026B9308, clearNonZeroFields_026B9308);
