#include "paintsplash.h"
#include "Class_021E8C00.h"

static u32 getTableEntryOrLast_021E8C00(Class_021E8C00* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021E8C00, u32, self, index);
    if (index < self->field_0x50) return gabi::load<u32>(self->field_0x60 + index * 4u);
    return gabi::load<u32>(self->field_0x60 + (self->field_0x50 - 1u) * 4u);
}

VERIFY(0x021E8C00, getTableEntryOrLast_021E8C00);
