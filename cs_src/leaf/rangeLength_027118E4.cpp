#include "paintsplash.h"
#include "Class_100AFB58.h"

static u32 rangeLength_027118E4(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x027118E4, u32, self);
    u32 start = self->field_0x0; u32 end = self->field_0x4;
    if (start > end)
        return end + (self->field_0x8 - start);
    return end - start;
}

VERIFY(0x027118E4, rangeLength_027118E4);
