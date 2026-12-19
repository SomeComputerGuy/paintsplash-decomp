#include "paintsplash.h"
#include "Class_026E9300.h"

static void copyField0x8ToField0x10_026E9300(Class_026E9300* self)
{
    PAINTSPLASH_FUNC(0x026E9300, void, self);
    self->field_0x10 = self->field_0x8;
}

VERIFY(0x026E9300, copyField0x8ToField0x10_026E9300);
