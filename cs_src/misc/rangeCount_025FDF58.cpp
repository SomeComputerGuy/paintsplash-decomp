#include "paintsplash.h"
#include "Class_025FDF58.h"

static u32 rangeCount025FDF58(Class_025FDF58* self)
{
    PAINTSPLASH_FUNC(0x025FDF58, u32, self);
    u32 begin = self->field_0x4;
    if (begin == 0) return begin;
    s32 diff = (s32)(self->field_0x8 - begin); return (u32)(diff >> 2);
}

VERIFY(0x025FDF58, rangeCount025FDF58);
