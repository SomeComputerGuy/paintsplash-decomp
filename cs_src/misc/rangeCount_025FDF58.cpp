#include "paintsplash.h"
#include "Class_025FDF58.h"

static u32 rangeCount025FDF58(Class_025FDF58* self)
{
    PAINTSPLASH_FUNC(0x025FDF58, u32, self);
    u32 begin = self->mBegin;
    if (begin == 0) return begin;
    s32 diff = (s32)(self->mEnd - begin); return (u32)(diff >> 2);
}

VERIFY(0x025FDF58, rangeCount025FDF58);
