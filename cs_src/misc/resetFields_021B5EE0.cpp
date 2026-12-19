#include "paintsplash.h"
#include "Class_021B5EE0.h"

static void resetFields_021B5EE0(Class_021B5EE0* self)
{
    PAINTSPLASH_FUNC(0x021B5EE0, void, self);
    self->field_0x3448 = 0xFFFFFFFFu;
    self->field_0x3428 = self->field_0x3448 + 1;
    self->field_0x342C = self->field_0x3428;
    self->field_0x3438 = self->field_0x342C;
    self->field_0x343C = self->field_0x3438;
}

VERIFY(0x021B5EE0, resetFields_021B5EE0);
