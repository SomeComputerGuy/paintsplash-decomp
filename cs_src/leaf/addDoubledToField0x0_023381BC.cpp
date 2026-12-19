#include "paintsplash.h"
#include "Class_023381BC.h"

static u32 addDoubledToField0x0_023381BC(Class_023381BC* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x023381BC, u32, self, first, second);
    (void)second;
    return self->field_0x0 + ((first << 1) & 0xFFFFFFFEu);
}

VERIFY(0x023381BC, addDoubledToField0x0_023381BC);
