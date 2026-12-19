#include "paintsplash.h"
#include "Class_0224B7D8.h"

static void clearField0x4AndField0x12_0224B7D8(Class_0224B7D8* self)
{
    PAINTSPLASH_FUNC(0x0224B7D8, void, self);
    self->field_0x12 = self->field_0x4 = 0;
}

VERIFY(0x0224B7D8, clearField0x4AndField0x12_0224B7D8);
