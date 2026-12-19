#include "paintsplash.h"
#include "Class_02666EB8.h"

static u32 rangeCount02666EB8(Class_02666EB8* self)
{
    PAINTSPLASH_FUNC(0x02666EB8, u32, self);
    u32 begin = self->field_0x4;
    if (begin == 0) return begin;
    s32 diff = (s32)(self->field_0x8 - begin); return (u32)(diff >> 2);
}

VERIFY(0x02666EB8, rangeCount02666EB8);
