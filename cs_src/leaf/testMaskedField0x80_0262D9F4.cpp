#include "paintsplash.h"
#include "Class_0262D4C0.h"

static u32 testMaskedField0x80_0262D9F4(Class_0262D4C0* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0262D9F4, u32, self, mask);
    return (self->field_0x80 & mask) != 0u ? 1u : 0u;
}

VERIFY(0x0262D9F4, testMaskedField0x80_0262D9F4);
