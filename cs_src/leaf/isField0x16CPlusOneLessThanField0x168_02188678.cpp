#include "paintsplash.h"
#include "Class_02188678.h"

static u32 isField0x16CPlusOneLessThanField0x168_02188678(Class_02188678* self)
{
    PAINTSPLASH_FUNC(0x02188678, u32, self);
    return (s32)(self->field_0x16C + 1u) < (s32)self->field_0x168 ? 1u : 0u;
}

VERIFY(0x02188678, isField0x16CPlusOneLessThanField0x168_02188678);
