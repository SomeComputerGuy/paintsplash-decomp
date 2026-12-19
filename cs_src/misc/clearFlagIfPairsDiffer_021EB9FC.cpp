#include "paintsplash.h"
#include "Class_021EB9FC.h"

static void clearFlagIfPairsDiffer_021EB9FC(Class_021EB9FC* self)
{
    PAINTSPLASH_FUNC(0x021EB9FC, void, self);
    if (!(self->field_0x0.get() < self->field_0xC.get())) {
        self->field_0x18 = 0;
    }
    if (!(self->field_0x4.get() < self->field_0x10.get())) {
        self->field_0x18 = 0;
    }
    if (!(self->field_0x8.get() < self->field_0x14.get())) {
        self->field_0x18 = 0;
    }
}

VERIFY(0x021EB9FC, clearFlagIfPairsDiffer_021EB9FC);
