#include "paintsplash.h"
#include "Class_0271DB1C.h"

static void initPlaybackState0271DB1C(Class_0271DB1C* self)
{
    PAINTSPLASH_FUNC(0x0271DB1C, void, self);
    self->field_0x34 = 0;
    self->field_0x40 = self->field_0x34 + 10;
    self->field_0xA0 = self->field_0x40 - 10;
    self->field_0x48 = self->field_0xA0;
    self->field_0x44 = self->field_0x48;
    self->field_0x30 = self->field_0x44;
    self->field_0x38 = self->field_0x30;
}

VERIFY(0x0271DB1C, initPlaybackState0271DB1C);
