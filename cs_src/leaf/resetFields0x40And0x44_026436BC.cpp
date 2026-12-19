#include "paintsplash.h"
#include "Class_026436D0.h"

static void resetFields0x40And0x44_026436BC(Class_026436D0* self)
{
    PAINTSPLASH_FUNC(0x026436BC, void, self);
    self->field_0x40 = 0xFFFFFFFFu, self->field_0x44 = 0u;
}

VERIFY(0x026436BC, resetFields0x40And0x44_026436BC);
