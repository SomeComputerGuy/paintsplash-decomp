#include "paintsplash.h"
#include "Class_0273C47C.h"

static void initState0273C47C(Class_0273C47C* self)
{
    PAINTSPLASH_FUNC(0x0273C47C, void, self);
    self->field_0x3C = 0;
    self->field_0x38 = self->field_0x3C;
    self->field_0x44 = self->field_0x38;
    self->field_0x40 = self->field_0x44;
    self->field_0x30 = (u8)self->field_0x40;
    self->field_0xC = (u32)self->field_0x30;
    self->field_0x8 = self->field_0xC;
    self->field_0x34 = self->field_0x8;
}

VERIFY(0x0273C47C, initState0273C47C);
