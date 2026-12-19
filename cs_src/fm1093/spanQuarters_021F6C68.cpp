#include "paintsplash.h"
#include "Class_021F6C68.h"

static u32 spanQuarters021F6C68(Class_021F6C68* self)
{
    PAINTSPLASH_FUNC(0x021F6C68, u32, self);
    u32 begin = self->field_0x4;
    if (begin == 0) {
        return begin;
    }
    return (u32)((s32)(self->field_0x8 - begin) >> 2);
}

VERIFY(0x021F6C68, spanQuarters021F6C68);
