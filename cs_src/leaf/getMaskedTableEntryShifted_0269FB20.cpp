#include "paintsplash.h"
#include "Class_0269FB20.h"

static u32 getMaskedTableEntryShifted_0269FB20(Class_0269FB20* self, u32* table)
{
    PAINTSPLASH_FUNC(0x0269FB20, u32, self, table);
    u32 entry = gabi::load<u32>(gabi::ea(table) + (u32)self->field_0x6 * 4u);
    u32 masked = entry & self->field_0x8; if ((self->field_0x7 & 0x20u) != 0) return 0;
    return masked >> (self->field_0x7 & 31u);
}

VERIFY(0x0269FB20, getMaskedTableEntryShifted_0269FB20);
