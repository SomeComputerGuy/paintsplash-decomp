#include "paintsplash.h"
#include "Class_021C16B8.h"

static void resetFields_021C16B8(Class_021C16B8* self)
{
    PAINTSPLASH_FUNC(0x021C16B8, void, self);
    self->field_0x3090 = 0xFFFFFFFFu;
    self->field_0x3070 = self->field_0x3090 + 1;
    self->field_0x3074 = self->field_0x3070;
    self->field_0x3080 = self->field_0x3074;
    self->field_0x3084 = self->field_0x3080;
}

VERIFY(0x021C16B8, resetFields_021C16B8);
