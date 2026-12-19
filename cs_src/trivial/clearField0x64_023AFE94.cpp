#include "paintsplash.h"
#include "Class_1003F37C.h"

static void clearField0x64_023AFE94(Class_1003F37C* self)
{
    PAINTSPLASH_FUNC(0x023AFE94, void, self);
    self->field_0x64 = 0;
}

VERIFY(0x023AFE94, clearField0x64_023AFE94);
