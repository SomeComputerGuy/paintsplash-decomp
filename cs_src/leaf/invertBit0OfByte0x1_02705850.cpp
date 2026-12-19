#include "paintsplash.h"
#include "Class_02705850.h"

static u32 invertBit0OfByte0x1_02705850(Class_02705850* self)
{
    PAINTSPLASH_FUNC(0x02705850, u32, self);
    return ((u32)self->field_0x1 & 1u) ^ 1u;
}

VERIFY(0x02705850, invertBit0OfByte0x1_02705850);
