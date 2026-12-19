#include "paintsplash.h"
#include "Class_023746CC.h"

static void addToField0x8_023746CC(Class_023746CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023746CC, void, self, value);
    self->field_0x8 = self->field_0x8 + value;
}

VERIFY(0x023746CC, addToField0x8_023746CC);
