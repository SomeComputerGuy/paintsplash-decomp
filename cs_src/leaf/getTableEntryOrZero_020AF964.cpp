#include "paintsplash.h"
#include "Class_1000DF28.h"

static u32 getTableEntryOrZero_020AF964(Class_1000DF28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020AF964, u32, self, index);
    if (index >= self->mLimit) return 0;
    return gabi::load<u32>(self->mBase + (index << 2));
}

VERIFY(0x020AF964, getTableEntryOrZero_020AF964);
