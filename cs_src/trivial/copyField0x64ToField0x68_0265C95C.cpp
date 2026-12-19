#include "paintsplash.h"
#include "Class_0265E2D4.h"

static void copyField0x64ToField0x68_0265C95C(Class_0265E2D4* self)
{
    PAINTSPLASH_FUNC(0x0265C95C, void, self);
    self->field_0x68 = self->field_0x64;
}

VERIFY(0x0265C95C, copyField0x64ToField0x68_0265C95C);
