#include "paintsplash.h"
#include "Class_026E92B0.h"

static u32 adjustFieldByMode_026E92B0(Class_026E92B0* self, u32 amount, u32 mode)
{
    PAINTSPLASH_FUNC(0x026E92B0, u32, self, amount, mode);
    if (mode == 0u) {
        self->field_0x18 = amount;
        return 1u;
    }
    if (mode == 1u) {
        self->field_0x18 = self->field_0x18 + amount;
        return 1u;
    }
    if (mode == 2u) {
        self->field_0x18 = self->field_0x14 - amount;
        return 1u;
    }
    return 0u;
}

VERIFY(0x026E92B0, adjustFieldByMode_026E92B0);
