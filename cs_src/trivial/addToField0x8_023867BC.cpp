#include "paintsplash.h"
#include "Class_023867BC.h"

static void addToField0x8_023867BC(Class_023867BC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023867BC, void, self, value);
    self->field_0x8 += value;
}

VERIFY(0x023867BC, addToField0x8_023867BC);
