#include "paintsplash.h"
#include "Class_026B5D80.h"

static u32 getTableEntryOrMinusOne_026B5D80(Class_026B5D80* self, u32 index, u32 entryIndex)
{
    PAINTSPLASH_FUNC(0x026B5D80, u32, self, index, entryIndex);
    u32 entry = gabi::load<u32>(self->field_0x8 + entryIndex * 4u);
    if (entry == 0) return 0xFFFFFFFFu;
    return gabi::call<u32>(0x026CD884, entry, index);
}

VERIFY(0x026B5D80, getTableEntryOrMinusOne_026B5D80);
