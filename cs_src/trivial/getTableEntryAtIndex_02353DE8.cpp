#include "paintsplash.h"
#include "Class_02353DE8.h"

static u32 getTableEntryAtIndex_02353DE8(Class_02353DE8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02353DE8, u32, self, index);
    return gabi::load<u32>(self->field_0xD4 + index * 4u);
}

VERIFY(0x02353DE8, getTableEntryAtIndex_02353DE8);
