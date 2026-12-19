#include "paintsplash.h"
#include "Class_021E8C2C.h"

static u32 getTableEntryOrLast_021E8C2C(Class_021E8C2C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021E8C2C, u32, self, index);
    if (index < self->field_0x50) return gabi::load<u32>(self->field_0x64 + index * 4u);
    return gabi::load<u32>(self->field_0x64 + (self->field_0x50 - 1u) * 4u);
}

VERIFY(0x021E8C2C, getTableEntryOrLast_021E8C2C);
