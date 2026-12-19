#include "paintsplash.h"
#include "Class_02166C48.h"

static u32 invertedSignBit0x58CC_02166C48(Class_02166C48* self)
{
    PAINTSPLASH_FUNC(0x02166C48, u32, self);
    return (self->field_0x58CC >> 31) ^ 1u;
}

VERIFY(0x02166C48, invertedSignBit0x58CC_02166C48);
