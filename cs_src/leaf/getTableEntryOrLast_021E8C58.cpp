#include "paintsplash.h"
#include "Class_021E8C58.h"

static u32 getTableEntryOrLast_021E8C58(Class_021E8C58* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021E8C58, u32, self, index);
    if (index < self->mEntryCount) return gabi::load<u32>(self->mTable + index * 4u);
    return gabi::load<u32>(self->mTable + (self->mEntryCount - 1u) * 4u);
}

VERIFY(0x021E8C58, getTableEntryOrLast_021E8C58);
