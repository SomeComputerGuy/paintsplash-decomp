#include "paintsplash.h"
#include "Class_0242C62C.h"

static u32 isField0x58Bit31Clear_0242C62C(Class_0242C62C* self)
{
    PAINTSPLASH_FUNC(0x0242C62C, u32, self);
    u32 value = self->field_0x58;
    return ((value >> 31) ^ 1u);
}

VERIFY(0x0242C62C, isField0x58Bit31Clear_0242C62C);
