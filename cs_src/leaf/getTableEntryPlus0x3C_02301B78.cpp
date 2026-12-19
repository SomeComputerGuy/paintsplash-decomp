#include "paintsplash.h"
#include "Class_02301B78.h"

static u32 getTableEntryPlus0x3C_02301B78(Class_02301B78* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02301B78, u32, self, index);
    u32 entry = gabi::load<u32>(self->mEntriesTable0x70.get() + (index << 2));
    return entry + 0x3Cu;
}

VERIFY(0x02301B78, getTableEntryPlus0x3C_02301B78);
