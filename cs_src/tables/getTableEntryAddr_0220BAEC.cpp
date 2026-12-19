#include "paintsplash.h"
#include "Class_0220BAEC.h"

static u32 getTableEntryAddr_0220BAEC(Class_0220BAEC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0220BAEC, u32, self, index);
    return self->mTable + index * 4u;
}

VERIFY(0x0220BAEC, getTableEntryAddr_0220BAEC);
