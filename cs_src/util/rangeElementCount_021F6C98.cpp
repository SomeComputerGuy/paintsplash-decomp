#include "paintsplash.h"
#include "Class_021F6C98.h"

static u32 countRangeElements_021F6C98(Class_021F6C98* self)
{
    PAINTSPLASH_FUNC(0x021F6C98, u32, self);
    u32 begin = self->mBegin;
    if (begin == 0)
        return 0;
    u32 end = self->mEnd;
    return (u32)(((s32)(end - begin)) >> 2);
}

VERIFY(0x021F6C98, countRangeElements_021F6C98);
