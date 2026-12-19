#include "paintsplash.h"
#include "Class_1003C790.h"

static void copyField8ToField10_023866A0(Class_1003C790* self)
{
    PAINTSPLASH_FUNC(0x023866A0, void, self);
    self->field_0x10 = self->field_0x8;
}

VERIFY(0x023866A0, copyField8ToField10_023866A0);
